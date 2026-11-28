/*
 * XREFs of ?EnsureRecycleBin@CFileSystemDriveProps@@AAEJXZ @ 0x69ADAE8B
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z @ 0x69ADAEB0 (-GetAttributes@CFileSystemDriveProps@@UAEJPAK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CFileSystemDriveProps::EnsureRecycleBin(CFileSystemDriveProps *this)
{
  void **v1; // ecx
  HRESULT result; // eax

  v1 = (void **)((char *)this + 16);
  result = 0;
  if ( !*v1 )
  {
    *v1 = 0;
    return SHCoCreateInstance(0, &CLSID_RecycleBinManager, 0, &_GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, v1);
  }
  return result;
}
