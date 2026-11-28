/*
 * XREFs of ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670
 * Callers:
 *     <none>
 * Callees:
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsIconHeaderProperty@@YGHPBG@Z @ 0x69C9300D (-IsIconHeaderProperty@@YGHPBG@Z.c)
 *     ?IsShowDeskIconProperty@@YGHPBG@Z @ 0x69C93044 (-IsShowDeskIconProperty@@YGHPBG@Z.c)
 *     ?_LoadState@CBackPropSheetPage@@IAEJXZ @ 0x69C9447E (-_LoadState@CBackPropSheetPage@@IAEJXZ.c)
 *     ?_SetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBG1H@Z @ 0x69C94AC2 (-_SetIconPath@CBackPropSheetPage@@IAEJABU_GUID@@PBG1H@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1 (-_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z.c)
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AAEJKH@Z @ 0x69C94E58 (-_SetNewWallpaperTile@CBackPropSheetPage@@AAEJKH@Z.c)
 */

int __stdcall CBackPropSheetPage::Write(CBackPropSheetPage *this, PCWSTR psz1, struct tagVARIANT *a3)
{
  struct tagVARIANT *v3; // eax
  HRESULT State; // esi
  bool v5; // zf
  CBackPropSheetPage *v6; // ecx
  VARTYPE vt; // ax
  int v8; // ecx
  PWSTR v10; // eax
  int v11; // eax
  unsigned int v12; // edx
  int v13; // edx
  unsigned int v15; // [esp+0h] [ebp-450h]
  unsigned int v16; // [esp+0h] [ebp-450h]
  unsigned int v17; // [esp+0h] [ebp-450h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-44Ch]
  const unsigned __int16 *v19; // [esp+4h] [ebp-44Ch]
  const unsigned __int16 *v20; // [esp+4h] [ebp-44Ch]
  int StackCookie_4; // [esp+10h] [ebp-440h]
  unsigned int v22; // [esp+18h] [ebp-438h]
  int v23; // [esp+1Ch] [ebp-434h]
  int v24; // [esp+20h] [ebp-430h]
  CLSID pclsid; // [esp+28h] [ebp-428h] BYREF
  WCHAR psz[260]; // [esp+38h] [ebp-418h] BYREF
  WCHAR pszIconFile[262]; // [esp+240h] [ebp-210h] BYREF

  v3 = a3;
  State = -2147024809;
  if ( psz1 && a3 )
  {
    if ( a3->vt == 19 )
    {
      if ( *((_DWORD *)this + 1351) )
      {
        v5 = StrCmpW(psz1, L"Background_TILE") == 0;
        v3 = a3;
        if ( v5 )
        {
          State = CBackPropSheetPage::_SetNewWallpaperTile(v6, a3->cyVal.Lo, (int)v6);
          v3 = a3;
        }
      }
    }
    vt = v3->vt;
    if ( vt == 8 )
    {
      if ( *((_DWORD *)this + 1351) && !StrCmpW(psz1, L"Background_Path") )
      {
        *((_DWORD *)this + 1360) = 1;
        return CBackPropSheetPage::_SetNewWallpaper((CBackPropSheetPage *)((char *)this - 32), a3->bstrVal, v8);
      }
      if ( IsIconHeaderProperty(psz1) )
      {
        State = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 32));
        if ( State >= 0 )
        {
          StringCchCopyW(260, (char *)psz, (unsigned __int16 *)psz1 + 6, v15, v18);
          State = SHCLSIDFromString(psz, &pclsid);
          if ( State >= 0 )
          {
            v10 = StrChrW(psz1 + 8, 0x3Au);
            State = -2147467259;
            if ( v10 )
            {
              StringCchCopyW(260, (char *)psz, v10 + 1, v16, v19);
              StringCchCopyW(260, (char *)pszIconFile, a3->bstrVal, v17, v20);
              v11 = PathParseIconLocationW(pszIconFile);
              return CBackPropSheetPage::_SetIconPath(
                       (CBackPropSheetPage *)((char *)this - 32),
                       &pclsid,
                       psz,
                       pszIconFile,
                       v11);
            }
          }
        }
      }
    }
    else if ( vt == 11 && IsShowDeskIconProperty(psz1) )
    {
      if ( StrCmpNIW(psz1, L"SP_1", wcslen(L"SP_0")) )
      {
        v24 = 656;
        v23 = 0;
      }
      else
      {
        v23 = 6;
        v24 = 662;
      }
      StackCookie_4 = 0;
      v12 = 0;
      v22 = 0;
      while ( lstrcmpiW(&psz1[wcslen(L"SP_0")], *(wchar_t **)((char *)&off_6982AB84 + v12)) )
      {
        ++StackCookie_4;
        v12 = v22 + 20;
        v22 = v12;
        if ( v12 >= 0x78 )
          return State;
      }
      v13 = a3->iVal == 0xFFFF;
      if ( *((_DWORD *)this + 2 * v23 + 2 * StackCookie_4 + 1311) != v13 )
      {
        *((_DWORD *)this + 2 * v23 + 2 * StackCookie_4 + 1311) = v13;
        *((_DWORD *)this + 2 * StackCookie_4 + 2 * v24) = 1;
        *((_DWORD *)this + 1335) = 1;
      }
      return 0;
    }
  }
  return State;
}
