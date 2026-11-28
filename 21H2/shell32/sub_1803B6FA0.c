/*
 * XREFs of sub_1803B6FA0 @ 0x1803B6FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_1803BB2AC @ 0x1803BB2AC (sub_1803BB2AC.c)
 */

__int64 __fastcall sub_1803B6FA0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF

  v3 = a1 - 32;
  v6 = sub_1803B8A54(a1 - 32, a2, 0LL, &v8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
           v8,
           a3,
           0LL,
           0LL,
           0LL,
           0LL);
    if ( v6 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x7Eu, (__int64)&unk_180661490, v6);
    }
    else
    {
      v6 = sub_1803BB2AC(v3, a2, v8, v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
