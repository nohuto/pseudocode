/*
 * XREFs of sub_18053C0EC @ 0x18053C0EC
 * Callers:
 *     sub_18053B2D0 @ 0x18053B2D0 (sub_18053B2D0.c)
 *     sub_18053BD90 @ 0x18053BD90 (sub_18053BD90.c)
 *     sub_18053BF40 @ 0x18053BF40 (sub_18053BF40.c)
 * Callees:
 *     sub_18053B79C @ 0x18053B79C (sub_18053B79C.c)
 */

HRESULT __fastcall sub_18053C0EC(__int64 a1, unsigned __int16 *a2, const IID *a3, void **a4)
{
  HRESULT result; // eax

  *a4 = 0LL;
  result = sub_18053B79C(a2, (__int64)a3, a4);
  if ( result == -2147024809 )
    return PSCreateMemoryPropertyStore(a3, a4);
  return result;
}
