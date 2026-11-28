/*
 * XREFs of sub_1801FE2C8 @ 0x1801FE2C8
 * Callers:
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FD59C @ 0x1801FD59C (sub_1801FD59C.c)
 */

__int64 __fastcall sub_1801FE2C8(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_1801FD59C(a2, (__int64)a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_180620D70,
           &stru_180620DF0,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
