/*
 * XREFs of sub_1803B5420 @ 0x1803B5420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B54F4 @ 0x1803B54F4 (sub_1803B54F4.c)
 *     sub_1803B8A54 @ 0x1803B8A54 (sub_1803B8A54.c)
 *     sub_18057B600 @ 0x18057B600 (sub_18057B600.c)
 */

__int64 __fastcall sub_1803B5420(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_18057B600(v8);
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x82u, (__int64)&unk_180661490, v4);
  }
  else
  {
    LOBYTE(v5) = 1;
    v4 = sub_1803B8A54(a1, v8, v5, &v7, 0LL);
    if ( !v4 )
    {
      v4 = sub_1803B54F4(v7, 0LL, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
