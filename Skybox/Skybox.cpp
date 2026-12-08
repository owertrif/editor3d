#include "Skybox.hpp"

Skybox::Skybox() {

}

Skybox::~Skybox()
{
	delete this->CubeMapPth;
}

const fs::path* Skybox::getCubeMapPth() const
{
	return this->CubeMapPth;
}

void Skybox::setCubeMapPth(fs::path path)
{
	this->CubeMapPth = new fs::path(path);
}
