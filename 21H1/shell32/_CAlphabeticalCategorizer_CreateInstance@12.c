/*
 * XREFs of _CAlphabeticalCategorizer_CreateInstance@12 @ 0x69A84D10
 * Callers:
 *     <none>
 * Callees:
 *     _CAlphaCategorizer_Create@12 @ 0x69A84C73 (_CAlphaCategorizer_Create@12.c)
 */

int __stdcall CAlphabeticalCategorizer_CreateInstance(int a1, int a2, _DWORD *a3)
{
  return CAlphaCategorizer_Create((struct _tagpropertykey *)&PKEY_ItemNameDisplay, a2, a3);
}
