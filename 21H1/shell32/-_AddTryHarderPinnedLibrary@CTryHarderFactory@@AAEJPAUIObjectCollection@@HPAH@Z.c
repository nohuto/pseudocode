/*
 * XREFs of ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AAEJPAUIObjectCollection@@HPAH@Z @ 0x69A8C180
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z @ 0x69A87240 (-OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z @ 0x69A8BF08 (-_AddPinnedItemHelper@CTryHarderFactory@@AAEJPBG0PAUIObjectCollection@@PAH@Z.c)
 *     ?_GetLocationName@CTryHarderFactory@@AAEXPAPAG@Z @ 0x69A8C919 (-_GetLocationName@CTryHarderFactory@@AAEXPAPAG@Z.c)
 */

int __thiscall CTryHarderFactory::_AddTryHarderPinnedLibrary(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int *a4)
{
  int v5; // esi
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  const WCHAR *ExtensionW; // eax
  CTryHarderFactory *v10; // ecx
  const WCHAR *v11; // eax
  unsigned __int16 *v13; // [esp+0h] [ebp-638h]
  unsigned int v14; // [esp+4h] [ebp-634h]
  int StackCookie; // [esp+Ch] [ebp-62Ch]
  LPVOID pv; // [esp+14h] [ebp-624h] BYREF
  WCHAR pszPath[260]; // [esp+18h] [ebp-620h] BYREF
  _WORD pvData[260]; // [esp+220h] [ebp-418h] BYREF
  HKEY__ Value; // [esp+428h] [ebp-210h] BYREF

  v5 = 0;
  *a4 = 0;
  if ( SHWindowsPolicy(POLID_TryHarderPinnedLibrary) )
  {
    CTryHarderFactory::_GetLocationName(this, (unsigned __int16 **)&pv);
    v6 = a3;
    v7 = 1;
    v8 = 0;
    for ( StackCookie = 1; v8 <= a3; ++v8 )
    {
      if ( !v7 || v5 < 0 || *a4 > v6 )
        break;
      v5 = StringCchPrintfW((va_list)a4, (unsigned __int16 *)&Value, 260, L"Library%d", v8);
      if ( v5 >= 0
        && SHRegGetStringEx(
             L"Software\\Policies\\Microsoft\\Windows\\Explorer",
             HKEY_CURRENT_USER,
             (const WCHAR *)&Value,
             2u,
             pvData,
             0x104u,
             v13,
             v14) >= 0
        && pvData[0] )
      {
        if ( !SHExpandEnvironmentStringsW(pvData, pszPath, 260) )
        {
          v7 = 0;
          v5 = -2147467259;
          StackCookie = 0;
          goto LABEL_14;
        }
        v5 = 0;
        ExtensionW = PathFindExtensionW(pszPath);
        if ( !StrCmpICW(ExtensionW, L".library-ms")
          || (v11 = PathFindExtensionW(pszPath), !StrCmpICW(v11, L".searchconnector-ms")) )
        {
          v5 = (int)CTryHarderFactory::_AddPinnedItemHelper(v10, (const unsigned __int16 *)pv, pszPath, a2, a4);
        }
      }
      v7 = StackCookie;
LABEL_14:
      v6 = a3;
    }
    if ( *a4 > 0 )
      WinSqmSetDWORD(0, 3455, *a4);
    CoTaskMemFree(pv);
  }
  return v5;
}
