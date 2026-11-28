/*
 * XREFs of sub_1801DFE00 @ 0x1801DFE00
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 */

void __fastcall __noreturn sub_1801DFE00(__int64 a1)
{
  __int64 (__fastcall **pExceptionObject)(LPVOID); // [rsp+20h] [rbp-D8h] BYREF
  __int128 v2; // [rsp+28h] [rbp-D0h]
  _BYTE v3[144]; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v4; // [rsp+C8h] [rbp-30h]
  __int128 v5; // [rsp+D8h] [rbp-20h]

  pExceptionObject = &off_1805D55C8;
  v2 = 0LL;
  v4 = 0LL;
  sub_1801DFA08((__int64)v3, a1);
  v5 = 0LL;
  throw (wil::ResultException *)&pExceptionObject;
}
