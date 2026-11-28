/*
 * XREFs of sub_180262CD0 @ 0x180262CD0
 * Callers:
 *     sub_180265380 @ 0x180265380 (sub_180265380.c)
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 *     sub_18044C644 @ 0x18044C644 (sub_18044C644.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 */

__int64 __fastcall sub_180262CD0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64), void **a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-50h] BYREF
  int v10; // [rsp+50h] [rbp-48h] BYREF
  int v11[6]; // [rsp+58h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v10);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 80LL))(a1, v11);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 64LL))(a1, 1LL, &pv);
        v6 = SHELL32_818_0((const OLECHAR *)v9, (const OLECHAR *)pv, (__int64)v11, v10, a2, (IID *)&stru_180634838, a3);
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v6;
}
