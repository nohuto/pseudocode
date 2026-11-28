/*
 * XREFs of ??_GCStickerGallery@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B8B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8BAC (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CStickerGallery *__fastcall SystemSettings::DataModel::CStickerGallery::`scalar deleting destructor'(
        SystemSettings::DataModel::CStickerGallery *this,
        char a2)
{
  SystemSettings::DataModel::CStickerGallery::~CStickerGallery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
