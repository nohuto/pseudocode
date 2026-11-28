/*
 * XREFs of sub_1803B75CC @ 0x1803B75CC
 * Callers:
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803BB1A4 @ 0x1803BB1A4 (sub_1803BB1A4.c)
 */

__int64 __fastcall sub_1803B75CC(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&stru_180625D80, 0LL, 1u, &stru_180661470, &v6);
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x4Au, (__int64)&unk_180661490, v4);
  }
  else
  {
    sub_1803BB1A4(v6, a1, a2);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
