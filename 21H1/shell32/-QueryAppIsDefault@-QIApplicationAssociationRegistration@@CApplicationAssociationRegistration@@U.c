/*
 * XREFs of ?QueryAppIsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UAGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC0C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PAH@Z @ 0x69AC2605 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AAEJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATION.c)
 */

int __stdcall _QueryAppIsDefault__QIApplicationAssociationRegistration__CApplicationAssociationRegistration__UAGJPBGW4ASSOCIATIONTYPE__W4ASSOCIATIONLEVEL__0PAH_Z(
        int a1,
        unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  *a6 = 1;
  if ( a3 == AT_STARTMENUCLIENT || a3 == AT_MIMETYPE )
    return CApplicationAssociationRegistration::_QueryAppIsDefault(
             (CApplicationAssociationRegistration *)(a1 - 4),
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 0;
}
