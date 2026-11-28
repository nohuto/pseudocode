/*
 * XREFs of ?IsRecommended@CAssocHandler@@UAGJXZ @ 0x69AB8B10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecommendedNew@CAssocHandler@@QAEJ_N@Z @ 0x69AB8B26 (-IsRecommendedNew@CAssocHandler@@QAEJ_N@Z.c)
 */

int __stdcall CAssocHandler::IsRecommended(CAssocHandler *this)
{
  return CAssocHandler::IsRecommendedNew((CAssocHandler *)((char *)this - 8), 1);
}
