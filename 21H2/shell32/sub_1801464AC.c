/*
 * XREFs of sub_1801464AC @ 0x1801464AC
 * Callers:
 *     sub_180147720 @ 0x180147720 (sub_180147720.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180120360 @ 0x180120360 (sub_180120360.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 */

__int64 __fastcall sub_1801464AC(__int64 a1)
{
  _BYTE v2[4]; // [rsp+20h] [rbp-28h] BYREF
  DWORD LastError; // [rsp+24h] [rbp-24h]
  void (__stdcall *v4)(LPVOID); // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  v2[0] = 0;
  LastError = GetLastError();
  v4 = CoTaskMemFree;
  sub_180120360((__int64 (__fastcall **)(_QWORD))&v4, &v5);
  return sub_1801DD1EC(v2);
}
