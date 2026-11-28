/*
 * XREFs of _SHCreateAssociationRegistration@8 @ 0x6996D640
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004 (-CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall SHCreateAssociationRegistration(const IID *const riid, void **ppv)
{
  return CApplicationAssociationRegistration::CreateInstance(riid, ppv);
}
