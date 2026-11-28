/*
 * XREFs of ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UAEJPBG0W4ASSOCIATIONTYPE@@@Z @ 0x69AC0EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CApplicationAssociationRegistration::SetAppAsDefaultBrowser(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  return CApplicationAssociationRegistration::_SetAppAsDefault(this, (enum ASSOCIATIONTYPE)a2, a3, a4);
}
