/*
 * XREFs of ?_QuickEnter@CAutoComplete@@IAEPAGH@Z @ 0x69BA2688
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IAEHI@Z @ 0x698C1A1A (-_OnKeyDown@CAutoComplete@@IAEHI@Z.c)
 * Callees:
 *     ?SetStr@@YGHPAPAGPBG@Z @ 0x698C2216 (-SetStr@@YGHPAPAGPBG@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

PWSTR __thiscall CAutoComplete::_QuickEnter(CAutoComplete *this, int a2)
{
  PWSTR *v3; // edi
  int v4; // ebx
  PWSTR v5; // esi
  PWSTR v6; // esi
  int v7; // esi
  PWSTR v8; // eax
  const WCHAR *v9; // esi
  int v10; // ecx
  int v11; // eax
  signed int v12; // eax
  unsigned __int16 *v13; // esi
  const WCHAR *v14; // eax
  size_t v16; // [esp-4h] [ebp-10FCh]
  unsigned __int16 *v17; // [esp+0h] [ebp-10F8h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-10F8h]
  void **v19; // [esp+0h] [ebp-10F8h]
  unsigned int v20; // [esp+0h] [ebp-10F8h]
  unsigned int v21; // [esp+0h] [ebp-10F8h]
  unsigned int v22; // [esp+4h] [ebp-10F4h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-10F4h]
  unsigned int *v24; // [esp+4h] [ebp-10F4h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-10F4h]
  const unsigned __int16 *v26; // [esp+4h] [ebp-10F4h]
  unsigned __int16 *v28; // [esp+14h] [ebp-10E4h]
  LPCWSTR lpString; // [esp+18h] [ebp-10E0h]
  const WCHAR *lpStringa; // [esp+18h] [ebp-10E0h]
  PCWSTR pszSrch; // [esp+1Ch] [ebp-10DCh] BYREF
  _WORD v32[2084]; // [esp+20h] [ebp-10D8h] BYREF
  WCHAR pszFirst[64]; // [esp+1068h] [ebp-90h] BYREF
  int v34; // [esp+10F4h] [ebp-4h]

  v3 = (PWSTR *)((char *)this + 1096);
  v4 = 0;
  if ( *((_DWORD *)this + 274) )
  {
    LODWORD(v16) = 4168;
    memset(v32, 0, v16);
    if ( SHRegGetStringEx(
           (const WCHAR *)this + 280,
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_6988A984,
           2u,
           pszFirst,
           0x40u,
           v17,
           v22) < 0 )
      StringCchCopyW(64, (char *)pszFirst, (unsigned __int16 *)this + 20, (unsigned int)v18, v23);
    StrTrimW(*v3, L" ");
    if ( !StrStrIW(*v3, L"://") )
    {
      v5 = StrStrIW(pszFirst, L"://");
      if ( !v5 || !StrChrIW(*v3, 0x2Eu) || StringCchCopyNW(pszFirst, v5 - pszFirst + 3, v18, (unsigned int)v23) < 0 )
      {
        v6 = StrStrIW(pszFirst, L"%s");
        if ( v6 )
        {
          v7 = v6 - pszFirst;
          if ( StrCmpNIW(pszFirst, *v3, v7) )
            StringCchCopyNW(pszFirst, v7, v18, (unsigned int)v23);
        }
      }
    }
    StringCchCatW(2084, v32, *v3, (unsigned int)v18, v23);
    v8 = StrStrIW(pszFirst, L"%s");
    if ( v8 )
    {
      v9 = v8 + 2;
      v28 = v8 + 2;
      lpString = StrStrIW(*v3, v8 + 2);
      if ( !lpString
        || lpString[lstrlenW(v9)]
        && lpString[lstrlenW(v9)] != 92
        && (v11 = lstrlenW(v9), v10 = (int)lpString, lpString[v11] != 47) )
      {
        pszSrch = 0;
        v34 = 0;
        v12 = SHRegAllocData(
                L"Software\\Microsoft\\Internet Explorer\\Toolbar\\QuickComplete",
                HKEY_CURRENT_USER,
                (const WCHAR *)&stru_6988A930,
                2u,
                (unsigned __int16 *)&pszSrch,
                v10,
                v19,
                v24);
        v13 = (unsigned __int16 *)pszSrch;
        if ( v12 < 0
          || (v14 = StrStrIW(*v3, pszSrch), (lpStringa = v14) == 0)
          || v14[lstrlenW(v14)] && lpStringa[lstrlenW(lpStringa)] != 92 && lpStringa[lstrlenW(lpStringa)] != 47 )
        {
          if ( a2 && v13 )
          {
            StringCchCatW(2084, v32, L".", v20, v25);
            StringCchCatW(2084, v32, v13, v21, v26);
          }
          else
          {
            StringCchCatW(2084, v32, v28, v20, v25);
          }
        }
        v34 = 1;
        CoTaskMemFree(v13);
        v34 = -1;
      }
    }
    if ( v32[0] )
    {
      SetStr((volatile __int32 *)v3, v32);
      if ( *v3 )
        v4 = lstrlenW(*v3) + 1;
      *((_DWORD *)this + 275) = v4;
    }
  }
  return *v3;
}
