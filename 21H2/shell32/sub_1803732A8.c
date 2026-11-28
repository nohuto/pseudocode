/*
 * XREFs of sub_1803732A8 @ 0x1803732A8
 * Callers:
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803732A8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = 520;
  return (*(unsigned int (__fastcall **)(__int64 *, const wchar_t *, const WCHAR *, __int64, int *))(v2 + 88))(
           a1,
           L"shell\\AutoRun",
           L"ShellExecute",
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
