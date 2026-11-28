/*
 * XREFs of sub_1800A00E0 @ 0x1800A00E0
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A00E0(HKEY hKey, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  HKEY hKeya; // [rsp+60h] [rbp-38h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  hKeya = 0LL;
  v4 = RegOpenKeyExW(hKey, L"UserChoice", 0, 0x20019u, &hKeya);
  if ( v4 )
  {
    v7 = 45LL;
  }
  else
  {
    v4 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v4 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, (LPSYSTEMTIME)a3);
      *(_DWORD *)(a3 + 12) = 0;
      v5 = 0;
      goto LABEL_4;
    }
    v7 = 48LL;
  }
  v5 = sub_180212C50(retaddr, v7, "onecore\\internal\\shell\\inc\\UserChoiceCore.h", v4);
LABEL_4:
  if ( hKeya )
    RegCloseKey(hKeya);
  return v5;
}
