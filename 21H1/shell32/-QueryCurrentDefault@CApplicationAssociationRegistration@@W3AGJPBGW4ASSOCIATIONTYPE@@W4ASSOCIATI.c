/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@W3AGJPBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PAPAG@Z @ 0x699AB820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationAssociationRegistration::QueryCurrentDefault(
        int a1,
        unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  return CApplicationAssociationRegistration::QueryCurrentDefault(
           (CApplicationAssociationRegistration *)(a1 - 4),
           a2,
           a3,
           a4,
           a5);
}
