/*
 * XREFs of ?QueryInterface@CCommonLayoutDefinition@@UAGJABU_GUID@@PAPAX@Z @ 0x698B5DF0
 * Callers:
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADEF0 (-QueryInterface@CCommonLayoutDefinition@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADF00 (-QueryInterface@CCommonLayoutDefinition@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommonLayoutDefinition::QueryInterface(CCommonLayoutDefinition *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, riid, ppv);
}
