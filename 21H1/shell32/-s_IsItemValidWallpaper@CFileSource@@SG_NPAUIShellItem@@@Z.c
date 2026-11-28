/*
 * XREFs of ?s_IsItemValidWallpaper@CFileSource@@SG_NPAUIShellItem@@@Z @ 0x69CFA72A
 * Callers:
 *     ?FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CF94E0 (-FoundItem@CNamespaceWalkFilter@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_ExtensionIsWallpaperFile@CFileSource@@CG_NPBG@Z @ 0x69CFA6F3 (-s_ExtensionIsWallpaperFile@CFileSource@@CG_NPBG@Z.c)
 */

char __thiscall CFileSource::s_IsItemValidWallpaper(_DWORD **this)
{
  bool IsWallpaperFile; // bl
  void *v3; // [esp+8h] [ebp-8h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  IsWallpaperFile = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v3) < 0 )
    return 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v3 + 68))(
         *(_DWORD *)(*(_DWORD *)v3 + 68),
         v3,
         &PKEY_FileExtension,
         &pv) >= 0 )
  {
    IsWallpaperFile = CFileSource::s_ExtensionIsWallpaperFile((const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return IsWallpaperFile;
}
