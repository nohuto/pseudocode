/*
 * XREFs of ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x18016C6E0 (--1CImagePicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CImagePicker *__fastcall SystemSettings::DataModel::CImagePicker::`scalar deleting destructor'(
        SystemSettings::DataModel::CImagePicker *this,
        char a2)
{
  SystemSettings::DataModel::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
