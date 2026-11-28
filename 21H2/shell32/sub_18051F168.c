/*
 * XREFs of sub_18051F168 @ 0x18051F168
 * Callers:
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 */

HRESULT __fastcall sub_18051F168(_QWORD *a1, __int64 a2, unsigned int a3, LPCITEMIDLIST *a4, __int64 a5, __int64 *ppv)
{
  HRESULT result; // eax
  ITEMIDLIST *v10; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v11 = 1077936136;
  *ppv = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, LPCITEMIDLIST *, int *))(*a1 + 72LL))(a1, a3, a4, &v11);
  if ( result >= 0 )
  {
    v10 = (ITEMIDLIST *)a1[2];
    if ( (v11 & 0x40000000) != 0 )
      return SHELL32_740(v10, a3, (__int64)a4, 0LL, ppv);
    else
      return SHCreateDataObject(v10, a3, a4, 0LL, &stru_180620D60, (void **)ppv);
  }
  return result;
}
