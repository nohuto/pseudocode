/*
 * XREFs of ?QueryInterface@CDropSource@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8F0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDropSource::QueryInterface(CDropSource *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69827120, riid, ppv);
}
