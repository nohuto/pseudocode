/*
 * XREFs of sub_1803B7C00 @ 0x1803B7C00
 * Callers:
 *     sub_1803B9E34 @ 0x1803B9E34 (sub_1803B9E34.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1804B8F58 @ 0x1804B8F58 (sub_1804B8F58.c)
 */

__int64 __fastcall sub_1803B7C00(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v6 = sub_1804B8F58(0LL, a2, &v11);
  if ( v6 >= 0 )
  {
    v6 = sub_1803B85AC(a1, a3, v7, &v12);
    if ( v6 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xAEu, (__int64)&unk_180661490, v6);
      goto LABEL_16;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, v12);
    if ( v6 < 0 )
    {
      v8 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
        goto LABEL_12;
      v9 = 173;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, v11);
      if ( v6 >= 0 )
        goto LABEL_12;
      v8 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
        goto LABEL_12;
      v9 = 172;
    }
    sub_1801FCE58(v8[12], v9, (__int64)&unk_180661490, v6);
LABEL_12:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_16:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    return (unsigned int)v6;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xAFu, (__int64)&unk_180661490, v6);
  return (unsigned int)v6;
}
