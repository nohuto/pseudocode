/*
 * XREFs of ?_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z @ 0x69C7AC25
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A (-_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CNewMenu::_GetImage(CNewMenu *this, HKEY dwFileAttributes, const struct NEWOBJECTINFO *a3)
{
  HKEY v3; // ecx
  int v4; // edi
  signed int CachedImageIndexW; // esi
  int v6; // eax
  int v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-2D8h]
  unsigned int v10; // [esp+4h] [ebp-2D4h]
  LONG v11[2]; // [esp+Ch] [ebp-2CCh] BYREF
  int v12; // [esp+14h] [ebp-2C4h] BYREF
  WCHAR pszPath; // [esp+18h] [ebp-2C0h] BYREF
  signed int v14; // [esp+1Ch] [ebp-2BCh]
  WCHAR pszIconFile[344]; // [esp+24h] [ebp-2B4h] BYREF

  v3 = dwFileAttributes;
  v4 = 0;
  CachedImageIndexW = -1;
  v12 = 0;
  if ( dwFileAttributes )
  {
    if ( !SHRegGetStringEx(
            0,
            dwFileAttributes,
            (const WCHAR *)&stru_69897BE4,
            0x10000006u,
            pszIconFile,
            0x104u,
            v9,
            v10) )
    {
      if ( pszIconFile[0] )
      {
        v6 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v6, 0);
        if ( CachedImageIndexW >= 0 )
          goto LABEL_8;
      }
    }
  }
  if ( (unsigned int)SHGetFileInfoW(&pszPath, (DWORD)v3, (SHFILEINFOW *)0x4011, (UINT)v9, v10) )
    CachedImageIndexW = v14;
  if ( CachedImageIndexW >= 0 )
  {
LABEL_8:
    v11[0] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 32);
    v11[1] = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 36);
    CreateBitmapFromIcon(0, CachedImageIndexW, v7, v11, &v12);
    return v12;
  }
  return v4;
}
