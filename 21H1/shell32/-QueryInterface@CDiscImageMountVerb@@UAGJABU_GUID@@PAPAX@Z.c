/*
 * XREFs of ?QueryInterface@CDiscImageMountVerb@@UAGJABU_GUID@@PAPAX@Z @ 0x69B952F0
 * Callers:
 *     ?QueryInterface@CDiscImageMountVerb@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEC90 (-QueryInterface@CDiscImageMountVerb@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AECA0 (-QueryInterface@CDiscImageMountVerb@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699AECB0 (-QueryInterface@CDiscImageMountVerb@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDiscImageMountVerb@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AECC0 (-QueryInterface@CDiscImageMountVerb@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CDiscImageMountVerb_CreateInstance@12 @ 0x69B95700 (_CDiscImageMountVerb_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CDiscImageMountVerb::QueryInterface(CDiscImageMountVerb *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CDiscImageMountVerb::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
