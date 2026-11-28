/*
 * XREFs of ?GetIcon@CFileSystemDriveProps@@UAEJPAPAUHICON__@@@Z @ 0x69ADB360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_GetIcon@12 @ 0x69CEE4C9 (_ImageList_GetIcon@12.c)
 */

int __thiscall CFileSystemDriveProps::GetIcon(CFileSystemDriveProps *this, HICON *a2)
{
  int v2; // esi
  int CachedImageIndexW; // eax
  HIMAGELIST phiml; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszIconPath[260]; // [esp+10h] [ebp-20Ch] BYREF

  *a2 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, WCHAR *, int))(**((_DWORD **)this + 3) + 100))(
         *((_DWORD *)this + 3),
         pszIconPath,
         260);
  if ( v2 )
  {
    phiml = 0;
    Shell_GetImageLists(&phiml, 0);
    if ( phiml )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v2, 0);
      *a2 = ImageList_GetIcon(phiml, CachedImageIndexW, 0);
    }
  }
  return *a2 != 0 ? 0 : -2147467259;
}
