/*
 * XREFs of sub_180509698 @ 0x180509698
 * Callers:
 *     sub_18050853C @ 0x18050853C (sub_18050853C.c)
 *     sub_18050870C @ 0x18050870C (sub_18050870C.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_180509514 @ 0x180509514 (sub_180509514.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180509698(__int64 a1, _DWORD *a2, int a3, _BYTE *a4, _BYTE *a5, const WCHAR *lpValue)
{
  int v8; // eax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  *a5 = 1;
  lpSubKey = 0LL;
  sub_1800AF488((void **)&lpSubKey, 0LL);
  v8 = sub_180509514(
         (__int64)L"OOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         (char **)&lpSubKey);
  if ( v8 >= 0 )
  {
    pcbData = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, &pcbData)
      || pcbData <= 4
      || *(_BYTE *)a2 != 14 )
    {
      *a2 = 0;
      *(_BYTE *)a2 = 14;
    }
  }
  else
  {
    sub_180121B74((int)retaddr, 1048, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v8);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
