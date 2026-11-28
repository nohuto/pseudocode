/*
 * XREFs of sub_1802A3E84 @ 0x1802A3E84
 * Callers:
 *     SHCreateDefaultPropertiesOp @ 0x1802A3FC0 (SHCreateDefaultPropertiesOp.c)
 *     sub_1804EC3D4 @ 0x1804EC3D4 (sub_1804EC3D4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E568C @ 0x1800E568C (sub_1800E568C.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A3E84(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  __int64 (__fastcall **v2)(_QWORD, const IID *, __int64 *); // rax
  int v4; // ebx
  unsigned int v6; // [rsp+40h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+58h] [rbp-18h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h] BYREF

  v2 = *a1;
  v8 = 0LL;
  v4 = (*v2)(a1, &stru_18061F1E8, &v8);
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v8 + 88LL))(
           v8,
           &unk_180626178,
           &stru_1806180F8,
           &v10);
    if ( v4 >= 0 )
    {
      v4 = sub_1800E6030(v10, &hMem, &v6);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, HLOCAL, _QWORD, __int64, const IID *, __int64 **))(*(_QWORD *)v8 + 80LL))(
               v8,
               hMem,
               v6,
               2LL,
               &stru_18061F1D8,
               &v9);
        if ( v4 >= 0 )
          v4 = sub_1800E568C((__int64)hMem, v6, v9, a2);
        LocalFree(hMem);
        sub_1800056F0((__int64 *)&v9);
      }
    }
    sub_1800056F0(&v10);
  }
  sub_1800056F0(&v8);
  return (unsigned int)v4;
}
