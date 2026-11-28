/*
 * XREFs of ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUHKEY__@@PBG@Z @ 0x69B30DDB
 * Callers:
 *     ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUHKEY__@@PBG@Z @ 0x69B30540 (-SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CExplorerCommandOverCommandStoreVerbList::_Initialize(
        CExplorerCommandOverCommandStoreVerbList *this,
        HKEY hKey,
        const unsigned __int16 *pszStr1)
{
  const unsigned __int16 *v3; // esi
  int v5; // esi
  LSTATUS v6; // eax
  int v7; // ecx
  bool v8; // sf
  void **v10; // [esp+0h] [ebp-21Ch]
  unsigned int *v11; // [esp+4h] [ebp-218h]
  HKEY phkResult; // [esp+Ch] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  v3 = pszStr1;
  if ( !StrCmpICW(pszStr1, L"|") )
    v3 = L"Windows.separator";
  v5 = StringCchPrintfW((va_list)hKey, SubKey, 260, L"%ws\\%ws", L"Shell", v3);
  if ( v5 >= 0 )
  {
    phkResult = 0;
    v6 = RegOpenKeyExW(hKey, SubKey, 0, 9u, &phkResult);
    v5 = v6;
    v8 = v6 < 0;
    if ( v6 > 0 )
    {
      v5 = (unsigned __int16)v6 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      v5 = SHRegAllocData(
             0,
             phkResult,
             (const WCHAR *)&stru_69886814,
             0x10000020u,
             (unsigned __int16 *)this + 32,
             v7,
             v10,
             v11);
      RegCloseKey(phkResult);
    }
  }
  return v5;
}
