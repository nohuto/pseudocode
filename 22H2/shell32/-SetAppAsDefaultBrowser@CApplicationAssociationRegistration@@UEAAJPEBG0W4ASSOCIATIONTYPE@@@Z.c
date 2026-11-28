/*
 * XREFs of ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802B05F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CApplicationAssociationRegistration::SetAppAsDefaultBrowser(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  return CApplicationAssociationRegistration::_SetAppAsDefault(this, a2, a3, a4);
}
