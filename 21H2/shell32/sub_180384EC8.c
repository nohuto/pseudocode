/*
 * XREFs of sub_180384EC8 @ 0x180384EC8
 * Callers:
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_1804BC57C @ 0x1804BC57C (sub_1804BC57C.c)
 * Callees:
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 */

HRESULT __fastcall sub_180384EC8(__int64 a1, LPBC *a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
    return sub_1801EEFE0((__int64)*a2, 0LL);
  return result;
}
