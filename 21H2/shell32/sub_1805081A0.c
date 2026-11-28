/*
 * XREFs of sub_1805081A0 @ 0x1805081A0
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18050853C @ 0x18050853C (sub_18050853C.c)
 *     sub_18050870C @ 0x18050870C (sub_18050870C.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 *     sub_180509514 @ 0x180509514 (sub_180509514.c)
 */

// Hidden C++ exception states: #wind=1
void sub_1805081A0()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  int v3; // [rsp+40h] [rbp-30h] BYREF
  char v4[8]; // [rsp+48h] [rbp-28h] BYREF
  int pvData; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  lpSubKey = 0LL;
  sub_1800AF488((void **)&lpSubKey, 0LL);
  v0 = sub_180509514(
         L"OOBECompletedForOOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
         &lpSubKey);
  if ( v0 >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v4[0] = 1;
      sub_18050870C(v1, (char *)&qword_180702531 + 6, v4);
      v3 = xmmword_180702590 + 1;
      sub_18050853C(v2, &xmmword_180702590, &v3);
      sub_180508DD4();
    }
  }
  else
  {
    sub_180121B74((int)retaddr, 1236, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v0);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
