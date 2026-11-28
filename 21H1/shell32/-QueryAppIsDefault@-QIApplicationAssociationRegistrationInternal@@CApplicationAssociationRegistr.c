/*
 * XREFs of ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC0C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 */

int __stdcall _QueryAppIsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UAGJPBGW4ASSOCIATIONTYPE__W4ASSOCIATIONLEVEL__0PAH_Z(
        CApplicationAssociationRegistration *a1,
        unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  return CApplicationAssociationRegistration::_QueryAppIsDefault(a1, a2, a3, a4, a5, a6);
}
