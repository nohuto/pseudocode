/*
 * XREFs of sub_180200BA0 @ 0x180200BA0
 * Callers:
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

char __fastcall sub_180200BA0(_QWORD *a1)
{
  signed int v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 80LL))(*a1, v3);
  if ( v1 < 0 )
    sub_1801E06CC(v1);
  return v3[0];
}
