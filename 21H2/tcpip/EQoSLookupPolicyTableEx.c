/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x1C0143698
 * Callers:
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0144D24 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C0144DA0 (EQoSpMergePolicyTableList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0145000 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpProcessPolicyChange @ 0x1C014587C (EQoSpProcessPolicyChange.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01465F0 (EQoSpTrimUserPolicyList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C014B280 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C014B478 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C014B4DC (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSpBuildFinalTables @ 0x1C022EA38 (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v8; // rcx

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v8 = (void *)i[4];
      if ( !v8 )
        break;
      if ( RtlEqualSid(v8, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}
