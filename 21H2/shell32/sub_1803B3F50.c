/*
 * XREFs of sub_1803B3F50 @ 0x1803B3F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 */

__int64 __fastcall sub_1803B3F50(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_1803B8A54(a1 - 32, a2, 0LL, &v6, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
           v6,
           a3,
           0LL,
           0LL,
           0LL,
           0LL);
    if ( v4 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x7Du, (__int64)&unk_180661490, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
