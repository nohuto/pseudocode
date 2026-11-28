/*
 * XREFs of sub_180262BC4 @ 0x180262BC4
 * Callers:
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 */

__int64 __fastcall sub_180262BC4(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v8; // ebx
  int v10; // [rsp+30h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+48h] [rbp-50h] BYREF
  int v13; // [rsp+4Ch] [rbp-4Ch] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 48LL))(a1, &v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)a1 + 64LL))(a1, &pvar);
        if ( v8 >= 0 )
        {
          v8 = sub_180261684(v13, (__int64)&pvar, a2, v12, a3, (__int64)pv, v10, a4);
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
