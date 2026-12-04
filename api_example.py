from fastapi import FastAPI, HTTPException
from pydantic import BaseModel
from typing import List

app = FastAPI()

class Task(BaseModel):
    title: str
    description: str

#In memory DB example
tasks = []
task_id_counter = 1

#get retrive all tasks
@app.get("/tasks", response_model=List[Task])
def get_tasks():
    return tasks

#post : create a new task
@app.post("/tasks", response_model=List[Task])
def create_task(task: Task):
    global task_id_counter
    task_data = task.dict()
    task_data["id"]    




from fastapi import APIRouter, FastAPI

router = APIRouter()

@router.get("/users")
def get_users():
    return [{"id": 1, "email": "alice@example.com"}]

app = FastAPI()
app.include_router(router, prefix = "/api")    

