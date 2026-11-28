/*
 * XREFs of sub_18053AED0 @ 0x18053AED0
 * Callers:
 *     sub_18035B8F8 @ 0x18035B8F8 (sub_18035B8F8.c)
 *     sub_180520B14 @ 0x180520B14 (sub_180520B14.c)
 *     sub_180520D04 @ 0x180520D04 (sub_180520D04.c)
 *     sub_180520D88 @ 0x180520D88 (sub_180520D88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053AED0(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
