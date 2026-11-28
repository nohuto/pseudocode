/*
 * XREFs of ?QueryInterface@CShellIconGlobalSettings@@UAGJABU_GUID@@PAPAX@Z @ 0x69B388F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellIconGlobalSettings::QueryInterface(CShellIconGlobalSettings *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D768, riid, ppv);
}
