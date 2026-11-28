/*
 * XREFs of ?QueryInterface@CMCEnumJob@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3D860
 * Callers:
 *     ?QueryInterface@CMCEnumJob@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2600 (-QueryInterface@CMCEnumJob@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMCEnumJob::QueryInterface(CMCEnumJob *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 16, &stru_6982A1D8, riid, ppv);
}
