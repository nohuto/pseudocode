/*
 * XREFs of ?QueryInterface@CApplicationAssociationRegistration@@UAGJABU_GUID@@PAPAX@Z @ 0x6996BDE0
 * Callers:
 *     ?QueryInterface@CApplicationAssociationRegistration@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB830 (-QueryInterface@CApplicationAssociationRegistration@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CApplicationAssociationRegistration@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB840 (-QueryInterface@CApplicationAssociationRegistration@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CApplicationAssociationRegistration::QueryInterface(
        CApplicationAssociationRegistration *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CApplicationAssociationRegistration::QueryInterface'::`2'::qit, riid, ppv);
}
