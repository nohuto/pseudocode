/*
 * XREFs of ?QueryInterface@CEnumThread@@UAGJABU_GUID@@PAPAX@Z @ 0x69C29820
 * Callers:
 *     ?QueryInterface@CEnumThread@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B24D0 (-QueryInterface@CEnumThread@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumThread@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B24E0 (-QueryInterface@CEnumThread@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B24F0 (-QueryInterface@CEnumThread@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699B2500 (-QueryInterface@CEnumThread@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumThread@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2510 (-QueryInterface@CEnumThread@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@CEnumThread@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C29880 (-QueryService@CEnumThread@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CEnumThread::QueryInterface(CEnumThread *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CEnumThread::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
