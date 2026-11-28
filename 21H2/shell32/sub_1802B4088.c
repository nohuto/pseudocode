/*
 * XREFs of sub_1802B4088 @ 0x1802B4088
 * Callers:
 *     sub_180484440 @ 0x180484440 (sub_180484440.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B416C @ 0x1802B416C (sub_1802B416C.c)
 *     sub_18046F9F8 @ 0x18046F9F8 (sub_18046F9F8.c)
 */

__int64 __fastcall sub_1802B4088(LPCWSTR psz, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  sub_18001757C(&v11);
  v6 = sub_1802B416C(psz, (__int64)&v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    sub_18001757C(&v10);
    v6 = sub_18046F9F8(v8, v7, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_180620E20, a4);
    }
    sub_18001757C(&v10);
  }
  sub_18001757C(&v11);
  return (unsigned int)v6;
}
