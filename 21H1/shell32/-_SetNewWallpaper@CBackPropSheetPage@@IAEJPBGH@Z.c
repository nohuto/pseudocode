/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IAEJPBGH@Z @ 0x69C94BD1
 * Callers:
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3 (-_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z @ 0x69C946BB (-_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHWNetGetConnection@@YGKPBGPAGPAK@Z @ 0x69AA1650 (-SHWNetGetConnection@@YGKPBGPAGPAK@Z.c)
 *     ?GetWallpaperWithPath@@YGHPBGPAGH@Z @ 0x69C92A08 (-GetWallpaperWithPath@@YGHPBGPAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YGHPBG@Z @ 0x69C92A96 (-IsValidBitmapWallpaperType@@YGHPBG@Z.c)
 */

int __thiscall CBackPropSheetPage::_SetNewWallpaper(CBackPropSheetPage *this, unsigned __int16 *a2, int a3)
{
  HLOCAL v3; // ebx
  unsigned __int16 *v4; // edi
  signed int v5; // eax
  int v6; // esi
  DWORD Connection; // eax
  signed int v8; // eax
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  LPWSTR *v12; // esi
  const WCHAR *v13; // eax
  unsigned __int16 *v15; // [esp+0h] [ebp-30h]
  unsigned int v16; // [esp+0h] [ebp-30h]
  unsigned int *v17; // [esp+4h] [ebp-2Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-2Ch]
  int v20; // [esp+14h] [ebp-1Ch]
  HLOCAL hMem; // [esp+18h] [ebp-18h] BYREF
  HLOCAL v22; // [esp+1Ch] [ebp-14h] BYREF
  DWORD nLength; // [esp+20h] [ebp-10h] BYREF
  WCHAR v24; // [esp+24h] [ebp-Ch] BYREF
  wchar_t v25[3]; // [esp+26h] [ebp-Ah] BYREF

  v3 = 0;
  hMem = 0;
  v4 = 0;
  v22 = 0;
  if ( a2 )
  {
    v5 = _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, &hMem);
    v3 = hMem;
    v6 = v5;
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v6 < 0 )
    goto LABEL_30;
  v20 = wcslen((const unsigned __int16 *)v3) + 1;
  nLength = 260;
  v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(260, 64, 0x104u, &v22);
  if ( v6 < 0 )
    goto LABEL_29;
  v4 = (unsigned __int16 *)v22;
  if ( *((_WORD *)v3 + 1) == 58 )
  {
    v24 = *(_WORD *)v3;
    wcscpy(v25, L":");
    Connection = SHWNetGetConnection((WCHAR *)v22, &v24, &nLength, v15, v17);
    if ( Connection != 234 )
    {
LABEL_10:
      if ( !Connection && *v4 == 92 && v4[1] == 92 )
      {
        StringCchCatW(nLength, v4, (unsigned __int16 *)v3 + 2, (unsigned int)v15, (const unsigned __int16 *)v17);
        if ( StringCchCopyW(v20, (char *)v3, v4, v16, v18) < 0 )
        {
          LocalFree(v3);
          v8 = _AllocStringWorker<CTLocalAllocPolicy>(v4, wcslen(v4), 1, &hMem);
          v3 = hMem;
          v6 = v8;
          if ( v8 < 0 )
            goto LABEL_30;
        }
      }
      goto LABEL_15;
    }
    nLength += v20;
    v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)&v22, 64, nLength, &v22);
    if ( v6 >= 0 )
    {
      v4 = (unsigned __int16 *)v22;
      Connection = SHWNetGetConnection((WCHAR *)v22, &v24, &nLength, v15, v17);
      goto LABEL_10;
    }
LABEL_29:
    v4 = (unsigned __int16 *)v22;
    goto LABEL_30;
  }
LABEL_15:
  v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, DWORD, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
         *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
         g_pActiveDesk,
         v4,
         nLength,
         0);
  v6 = v9;
  if ( v9 >= 0 )
  {
    if ( v9 != 458986 )
      goto LABEL_33;
    LocalFree(v4);
    nLength = 2084;
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(2084, 64, 0x824u, &v22);
    v4 = (unsigned __int16 *)v22;
    v6 = v10;
    v11 = v10 == 0;
    if ( v10 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, HLOCAL, DWORD, _DWORD))(*(_DWORD *)g_pActiveDesk + 16))(
             *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 16),
             g_pActiveDesk,
             v22,
             nLength,
             0);
      v11 = v6 == 0;
    }
    if ( v11 )
    {
LABEL_33:
      if ( StrCmpICW(v4, (LPCWSTR)v3) )
      {
        v12 = (LPWSTR *)((char *)this + 5448);
        if ( IsValidBitmapWallpaperType(a2) )
          Str_SetPtrW(v12, 0);
        else
          Str_SetPtrW(v12, a2);
        v6 = (*(int (__thiscall **)(_DWORD, void *, HLOCAL, _DWORD))(*(_DWORD *)g_pActiveDesk + 20))(
               *(_DWORD *)(*(_DWORD *)g_pActiveDesk + 20),
               g_pActiveDesk,
               v3,
               0);
      }
      GetWallpaperWithPath(v4, (const WCHAR *)v3, nLength, v15, (int)v17);
      v13 = (const WCHAR *)*((_DWORD *)this + 1362);
      if ( !v13 )
        v13 = v4;
      if ( !*((_DWORD *)this + 1365) )
        Str_SetPtrW((LPWSTR *)this + 1365, v13);
    }
  }
LABEL_30:
  LocalFree(v3);
  LocalFree(v4);
  return v6;
}
