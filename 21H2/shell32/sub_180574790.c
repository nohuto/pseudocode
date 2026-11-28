/*
 * XREFs of sub_180574790 @ 0x180574790
 * Callers:
 *     sub_180066C60 @ 0x180066C60 (sub_180066C60.c)
 *     sub_180160D50 @ 0x180160D50 (sub_180160D50.c)
 *     sub_180160D60 @ 0x180160D60 (sub_180160D60.c)
 *     sub_180160D70 @ 0x180160D70 (sub_180160D70.c)
 * Callees:
 *     sub_18056A5A0 @ 0x18056A5A0 (sub_18056A5A0.c)
 */

HRESULT __fastcall sub_180574790(void *a1, IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_180601600, a2, a3);
  if ( result < 0 )
    return sub_18056A5A0((void **)a1, a2, a3);
  return result;
}
