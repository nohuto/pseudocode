/*
 * XREFs of ?_CacheEntry@@YGXPBGH@Z @ 0x698F4597
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?IsEffectiveLowIL@@YGJXZ @ 0x698F462A (-IsEffectiveLowIL@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _CacheEntry(const WCHAR *a1, int a2)
{
  bool v4; // zf
  const WCHAR *v5; // eax
  HKEY phkResult; // [esp+Ch] [ebp-24h] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-20h] BYREF
  int v8; // [esp+14h] [ebp-1Ch]
  _FILETIME v9; // [esp+18h] [ebp-18h]
  _FILETIME SystemTimeAsFileTime; // [esp+24h] [ebp-Ch] BYREF

  v4 = IsEffectiveLowIL() == 0;
  v5 = L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached";
  if ( !v4 )
    v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached";
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0, 0, 0x20006u, 0, &phkResult, 0) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
    *(_DWORD *)Data = a2;
    v8 = 0;
    RegSetValueExW(phkResult, a1, 0, 3u, Data, 0x10u);
    RegCloseKey(phkResult);
  }
}
