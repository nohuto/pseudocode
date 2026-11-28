/*
 * XREFs of ?RealMessage@CCommonPlacesViewCB@@UAGJIIJ@Z @ 0x69B11B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCommonPlacesViewCB::RealMessage(
        CCommonPlacesViewCB *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  return a2 != 14 ? 0x80004005 : 0;
}
