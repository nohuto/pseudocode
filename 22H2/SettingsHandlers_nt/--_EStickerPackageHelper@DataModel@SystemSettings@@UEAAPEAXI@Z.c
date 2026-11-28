/*
 * XREFs of ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BA6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA71C (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::StickerPackageHelper *__fastcall SystemSettings::DataModel::StickerPackageHelper::`vector deleting destructor'(
        SystemSettings::DataModel::StickerPackageHelper *this,
        char a2)
{
  SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
