/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UAGJABU_GUID@@PAPAX@Z @ 0x698E39A0
 * Callers:
 *     _CVerbStateTask_CreateInstance@12 @ 0x698E3950 (_CVerbStateTask_CreateInstance@12.c)
 *     ?QueryInterface@CVerbStateTask@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA810 (-QueryInterface@CVerbStateTask@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA820 (-QueryInterface@CVerbStateTask@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AA830 (-QueryInterface@CVerbStateTask@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AA840 (-QueryInterface@CVerbStateTask@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA850 (-QueryInterface@CVerbStateTask@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69806E58, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
