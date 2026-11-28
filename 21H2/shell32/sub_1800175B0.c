/*
 * XREFs of sub_1800175B0 @ 0x1800175B0
 * Callers:
 *     sub_18015CF20 @ 0x18015CF20 (sub_18015CF20.c)
 *     sub_18015CF30 @ 0x18015CF30 (sub_18015CF30.c)
 *     sub_18015CF40 @ 0x18015CF40 (sub_18015CF40.c)
 *     sub_18015CF50 @ 0x18015CF50 (sub_18015CF50.c)
 * Callees:
 *     sub_18007EE50 @ 0x18007EE50 (sub_18007EE50.c)
 */

HRESULT __fastcall sub_1800175B0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805B0E78, riid, ppv);
  if ( result < 0 )
    return sub_18007EE50(that, riid, ppv);
  return result;
}
