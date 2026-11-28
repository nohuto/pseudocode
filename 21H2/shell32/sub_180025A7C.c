/*
 * XREFs of sub_180025A7C @ 0x180025A7C
 * Callers:
 *     sub_180024DD8 @ 0x180024DD8 (sub_180024DD8.c)
 *     sub_180440C68 @ 0x180440C68 (sub_180440C68.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180025500 @ 0x180025500 (sub_180025500.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180025A7C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 192LL))(
         a2,
         a3,
         &stru_180620708,
         &v9);
  if ( v7 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v7 = sub_180025500(a1, v9, (__int64)&pvar);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v9 + 176LL))(
             v9,
             &pvar,
             0LL,
             a4);
      if ( a5 )
        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v9 + 64LL))(v9, 1LL, a5);
    }
    PropVariantClear(&pvar);
  }
  sub_180006170(&v9);
  return (unsigned int)v7;
}
