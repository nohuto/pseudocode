/*
 * XREFs of _CTimeCategorizer_CreateInstance@12 @ 0x69A85310
 * Callers:
 *     <none>
 * Callees:
 *     _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F (_CTypeListCategorizer_CreateInstance@24.c)
 */

int __stdcall CTimeCategorizer_CreateInstance(int a1, int a2, int a3)
{
  return CTypeListCategorizer_CreateInstance(&PKEY_DateModified, 1, 1, 0, a2, a3);
}
