#ifndef SKYBOX_CLASS_H
#define SKYBOX_CLASS_H

#include <memory>
#include <filesystem>

#include <texture.h>

namespace fs = std::filesystem;

class Skybox {
public:
	Skybox();
	~Skybox();

	const fs::path* getCubeMapPth() const;
	void setCubeMapPth(fs::path path);
private:
	fs::path* CubeMapPth;
};

#endif