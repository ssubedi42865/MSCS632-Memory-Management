fn print_vector(v: &Vec<i32>) {
    println!("Vector: {:?}", v);
}
fn main() {
    let mut numbers = Vec::new();
    numbers.push(10);
    numbers.push(20);
    numbers.push(30);

    print_vector(&numbers);
    println!("Length: {}", numbers.len());
}

