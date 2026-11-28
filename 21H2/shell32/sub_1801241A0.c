/*
 * XREFs of sub_1801241A0 @ 0x1801241A0
 * Callers:
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180123ED4 @ 0x180123ED4 (sub_180123ED4.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0358 @ 0x1801E0358 (sub_1801E0358.c)
 *     sub_1801FFCB0 @ 0x1801FFCB0 (sub_1801FFCB0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1801241A0(__int64 **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[4]; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+2Ch] [rbp-1Ch] BYREF

  sub_1801FFCB0(a1, &v5);
  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
  sub_1801E0358(v2);
  sub_180124270(&v5);
  if ( !v7 )
    sub_180123ED4(a1);
  v6[0] = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(**a1 + 64))(*a1, v6);
  sub_1801E0358(v3);
  return v6[0];
}
