using System;

class BankAccount
{
    public string AccountHolderName { get; set; }
    public double Balance { get; private set; }

    public BankAccount(string name, double initialBalance = 0)
    {
        AccountHolderName = name;
        Balance = initialBalance;
    }

    public void Deposit(double amount)
    {
        if (amount > 0)
        {
            Balance += amount;
            Console.WriteLine($"Deposited : {amount:C}.New Balance : {Balance:C}");
        }
        else
        {
            Console.WriteLine("Deposit amount must be positive");
        }
    }

    public void Withdraw(double amount)
    {
        if (amount <= 0)
        {
            Console.WriteLine("Amount must be positive");
        }
        else if (amount > Balance)
        {
            Console.WriteLine("Insufficient balance for withdrawal.");
        }
        else
        {
            Balance -= amount;
            Console.WriteLine($"Withdraw : {amount:C}. New Balance : {Balance:C}");
        }
    }

    public void DisplayBalance()
    {
        Console.WriteLine($"Current Balance for {AccountHolderName} : {Balance:C}");
    }
}

abstract class Vehicles
{
    public abstract void Start();
    public abstract void Stop();
}

class Car : Vehicles
{
    public override void Start()
    {
        Console.WriteLine("Car engine starts");
    }
    public override void Stop()
    {
        Console.WriteLine("Car stops");
    }
}
class Program
{
    static void Main()
    {
        BankAccount account = new BankAccount("Tanim", 1000);
        Vehicles mycar = new Car();
        mycar.Start();
        mycar.Stop();

        //Console.WriteLine($"Account created for {account.AccountHolderName} with initial balance {account.Balance:C}\n");

        // account.Deposit(500);
        // account.Withdraw(200);
        // account.DisplayBalance();

        // account.Deposit(300);
        // account.Withdraw(1500);
        // account.DisplayBalance();
    }
}