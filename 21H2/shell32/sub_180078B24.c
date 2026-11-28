/*
 * XREFs of sub_180078B24 @ 0x180078B24
 * Callers:
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     sub_180451D00 @ 0x180451D00 (sub_180451D00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078B24(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *a1;
    v4 = 0;
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *, int *, int *))(v2 + 32))(a1, 0LL, 0LL, &v6, &v4, &v5);
    LOBYTE(v1) = v4 == 0;
  }
  return v1;
}
