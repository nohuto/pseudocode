/*
 * XREFs of sub_180367514 @ 0x180367514
 * Callers:
 *     sub_180363590 @ 0x180363590 (sub_180363590.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180365FD0 @ 0x180365FD0 (sub_180365FD0.c)
 *     sub_18036627C @ 0x18036627C (sub_18036627C.c)
 */

__int64 __fastcall sub_180367514(__int64 a1)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_18036627C(a1, (__int64)&riid, (__int64)&v5);
  if ( v2 < 0 )
    goto LABEL_6;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v5 + 40LL))(v5, 2147581953LL, &pv);
  if ( v2 >= 0 )
  {
    v2 = sub_180365FD0(a1, (__int64)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v2 < 0 )
  {
LABEL_6:
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0xAu, (__int64)&unk_18065E3C0, v2);
    return (unsigned int)-2140602359;
  }
  return (unsigned int)v2;
}
