/*
 * XREFs of sub_1803B7A58 @ 0x1803B7A58
 * Callers:
 *     sub_1803B9B00 @ 0x1803B9B00 (sub_1803B9B00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1804B8F58 @ 0x1804B8F58 (sub_1804B8F58.c)
 */

__int64 __fastcall sub_1803B7A58(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = sub_1804B8F58(0LL, a2, &v14);
  if ( v8 >= 0 )
  {
    v8 = sub_1803B85AC(a1, a3, v9, &v15);
    if ( v8 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xB2u, (__int64)&unk_180661490, v8);
      goto LABEL_17;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v15);
    if ( v8 < 0 )
    {
      v11 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
        goto LABEL_13;
      v12 = 177;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, v14);
      if ( v8 >= 0 )
      {
        v10 = v14;
        *a4 = v14;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
LABEL_13:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v8;
      }
      v11 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 2) == 0 )
        goto LABEL_13;
      v12 = 176;
    }
    sub_1801FCE58(v11[12], v12, (__int64)&unk_180661490, v8);
    goto LABEL_13;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 2) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xB3u, (__int64)&unk_180661490, v8);
  return (unsigned int)v8;
}
