/*
 * XREFs of sub_18036E12C @ 0x18036E12C
 * Callers:
 *     sub_18036AAA0 @ 0x18036AAA0 (sub_18036AAA0.c)
 *     sub_18036AB40 @ 0x18036AB40 (sub_18036AB40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 */

__int64 __fastcall sub_18036E12C(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, a1, &v5) >= 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x11u, (__int64)"~");
    return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v5);
  }
  return v3;
}
