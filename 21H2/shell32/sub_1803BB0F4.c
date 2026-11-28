/*
 * XREFs of sub_1803BB0F4 @ 0x1803BB0F4
 * Callers:
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 */

__int64 __fastcall sub_1803BB0F4(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1803B54F4(a3, 0, a2, &v6) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 96LL))(a3, v6);
    if ( v4 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x59u, (__int64)&unk_180661490, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
