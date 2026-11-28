/*
 * XREFs of sub_180386AA8 @ 0x180386AA8
 * Callers:
 *     sub_180382B00 @ 0x180382B00 (sub_180382B00.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 */

_DWORD *__fastcall sub_180386AA8(__int64 a1)
{
  _DWORD *result; // rax
  void *v3; // rbx

  result = LocalAlloc(0x40u, 8uLL);
  v3 = result;
  if ( result )
  {
    result[1] = 0;
    *result = 0;
    sub_180005BB0(*(__int64 **)(a1 + 48), word_180700746, result, 8u);
    return LocalFree(v3);
  }
  return result;
}
