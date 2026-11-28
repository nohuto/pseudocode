/*
 * XREFs of ?QueryAppIsDefaultAll@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UAGJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC0CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z @ 0x69AC270C (-_QueryAppIsDefaultAll@CApplicationAssociationRegistration@@AAEJW4ASSOCIATIONLEVEL@@PBGPAH@Z.c)
 */

int __stdcall _QueryAppIsDefaultAll__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UAGJW4ASSOCIATIONLEVEL__PBGPAH_Z(
        CApplicationAssociationRegistration *a1,
        enum ASSOCIATIONLEVEL a2,
        unsigned __int16 *a3,
        int *a4)
{
  return CApplicationAssociationRegistration::_QueryAppIsDefaultAll(a1, a2, a3, a4);
}
