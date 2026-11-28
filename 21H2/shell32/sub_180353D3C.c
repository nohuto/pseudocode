/*
 * XREFs of sub_180353D3C @ 0x180353D3C
 * Callers:
 *     sub_180358BE0 @ 0x180358BE0 (sub_180358BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180350944 @ 0x180350944 (sub_180350944.c)
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 */

__int64 __fastcall sub_180353D3C(__int64 a1, const IID *a2, void **a3)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 88);
  v7 = -2147467262;
  if ( v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v10);
    if ( v7 >= 0 )
    {
      v7 = sub_180353E64(a1, &stru_180635B90, &v9);
      if ( v7 >= 0 )
      {
        v7 = sub_180350944((__int64)v10, v9, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v7;
}
