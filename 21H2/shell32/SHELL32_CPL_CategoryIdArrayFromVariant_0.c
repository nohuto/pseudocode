/*
 * XREFs of SHELL32_CPL_CategoryIdArrayFromVariant_0 @ 0x18010264C
 * Callers:
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180102640 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 * Callees:
 *     sub_1801026BC @ 0x1801026BC (sub_1801026BC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall SHELL32_CPL_CategoryIdArrayFromVariant_0(__int64 a1, VARIANT *a2, __int64 a3)
{
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[4]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+48h] [rbp-20h]

  *(_OWORD *)prgn = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  result = sub_1801026BC(a1, prgn, a3, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, a2);
  return result;
}
