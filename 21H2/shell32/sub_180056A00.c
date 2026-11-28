/*
 * XREFs of sub_180056A00 @ 0x180056A00
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180056480 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180056A00(__int64 a1, __int64 a2, BOOL *a3)
{
  __int64 v4; // rcx
  int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0;
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &unk_1806263E8,
           &propvarIn,
           v7);
    if ( v5 >= 0 )
    {
      *a3 = PropVariantToBooleanWithDefault(&propvarIn, 0);
      PropVariantClear(&propvarIn);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
