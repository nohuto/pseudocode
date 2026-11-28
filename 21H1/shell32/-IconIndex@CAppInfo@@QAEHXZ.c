/*
 * XREFs of ?IconIndex@CAppInfo@@QAEHXZ @ 0x69BA452C
 * Callers:
 *     ?Init@CAppInfo@@QAEHXZ @ 0x69BA45C9 (-Init@CAppInfo@@QAEHXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z @ 0x698A6BD0 (-IsSupportedImageFomatForExtractingIcons@@YGHPBG@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAppInfo::IconIndex(CAppInfo *this)
{
  const WCHAR *v2; // eax
  bool v3; // zf
  UINT v4; // ecx
  int CachedImageIndexW; // eax
  int v6; // esi
  WCHAR *v8; // [esp-4h] [ebp-2Ch]
  int iIconIndex; // [esp+10h] [ebp-18h] BYREF
  LPCWSTR pszIconPath[4]; // [esp+14h] [ebp-14h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  pszIconPath[0] = 0;
  v11 = 0;
  if ( *((_DWORD *)this + 4) == -1
    && (*(int (__thiscall **)(_DWORD, _DWORD, LPCWSTR *, int *))(**(_DWORD **)this + 20))(
         *(_DWORD *)(**(_DWORD **)this + 20),
         *(_DWORD *)this,
         pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath[0];
    if ( pszIconPath[0]
      && (*pszIconPath[0] == 64
       || (v3 = !IsSupportedImageFomatForExtractingIcons(pszIconPath[0]), v2 = pszIconPath[0], !v3)) )
    {
      v4 = 40;
    }
    else
    {
      v4 = 0;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    *((_DWORD *)this + 4) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 4) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = *((_DWORD *)this + 4);
  v11 = 1;
  v8 = (WCHAR *)pszIconPath[0];
  pszIconPath[0] = 0;
  CoTaskMemFree(v8);
  return v6;
}
