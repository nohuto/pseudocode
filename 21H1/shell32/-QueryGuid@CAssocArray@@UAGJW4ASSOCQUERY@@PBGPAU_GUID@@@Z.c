/*
 * XREFs of ?QueryGuid@CAssocArray@@UAGJW4ASSOCQUERY@@PBGPAU_GUID@@@Z @ 0x69C1BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@Z @ 0x69C1B1F2 (--$_QueryAllElements@V_lambda_9acb76f4bb88e8ef13345340d2db806e_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 */

int __stdcall CAssocArray::QueryGuid(CAssocArray *a1, unsigned int a2, int a3, GUID *a4)
{
  GUID *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = a4;
  *a4 = GUID_NULL;
  return CAssocArray::_QueryAllElements<_lambda_9acb76f4bb88e8ef13345340d2db806e_>(a1, a2, a3, &v5);
}
