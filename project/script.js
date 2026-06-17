
function redirect(){
    window.location.href = "details.html";
}

let photos = document.querySelectorAll(".photos1");

let photoArr = Array.from(photos);

for(let photo of photoArr){
    photo.addEventListener("click", redirect);
}

document.getElementById("btn-login").addEventListener("click", function(){
    alert("Enter Valid Email and Password");
});


