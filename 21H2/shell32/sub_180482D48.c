/*
 * XREFs of sub_180482D48 @ 0x180482D48
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047F168 @ 0x18047F168 (sub_18047F168.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 */

__int64 __fastcall sub_180482D48(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  void *v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+48h] [rbp-50h] BYREF

  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, const IID *, __int64 *))(*(_QWORD *)a6 + 72LL))(
          a6,
          0LL,
          0LL,
          49LL,
          1,
          &stru_18061AB00,
          &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_18047F168(v13, &v12);
    if ( v10 >= 0 )
    {
      v10 = sub_180482E44(a1, a2, a3, a4, a5, a6, (__int64)&v12);
      sub_18002BDEC(&v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v10;
}
