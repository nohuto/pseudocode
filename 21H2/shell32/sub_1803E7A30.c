/*
 * XREFs of sub_1803E7A30 @ 0x1803E7A30
 * Callers:
 *     sub_1803E6A50 @ 0x1803E6A50 (sub_1803E6A50.c)
 *     sub_1803E6BB0 @ 0x1803E6BB0 (sub_1803E6BB0.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1803E7A30(__int64 a1, void **ppv, __int64 a3, __int64 a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*ppv)(*ppv, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(ppv + 1), 0LL, &stru_18061F0F8, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*ppv)(*ppv, a3, a4);
  return result;
}
