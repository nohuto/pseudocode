/*
 * XREFs of sub_18029B6E0 @ 0x18029B6E0
 * Callers:
 *     sub_18029D050 @ 0x18029D050 (sub_18029D050.c)
 *     sub_18029DEA0 @ 0x18029DEA0 (sub_18029DEA0.c)
 *     sub_18036369C @ 0x18036369C (sub_18036369C.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029B6E0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
