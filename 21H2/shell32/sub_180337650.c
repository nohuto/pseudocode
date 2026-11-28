/*
 * XREFs of sub_180337650 @ 0x180337650
 * Callers:
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180337514 @ 0x180337514 (sub_180337514.c)
 */

void __fastcall sub_180337650(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v3) >= 0 )
      sub_180337514(a1, v3);
  }
}
