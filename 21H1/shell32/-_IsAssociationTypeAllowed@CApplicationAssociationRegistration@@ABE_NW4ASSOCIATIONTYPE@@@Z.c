/*
 * XREFs of ?_IsAssociationTypeAllowed@CApplicationAssociationRegistration@@ABE_NW4ASSOCIATIONTYPE@@@Z @ 0x69AC23C6
 * Callers:
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CApplicationAssociationRegistration::_IsAssociationTypeAllowed(
        CApplicationAssociationRegistration *this,
        enum ASSOCIATIONTYPE a2)
{
  return a2 == AT_STARTMENUCLIENT || a2 == AT_MIMETYPE;
}
