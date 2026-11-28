/*
 * XREFs of UQoSDeletePolicyByName @ 0x1C01475C0
 * Callers:
 *     <none>
 * Callees:
 *     UQoSDeletePolicyByNameInternal @ 0x1C01475DC (UQoSDeletePolicyByNameInternal.c)
 */

__int64 __fastcall UQoSDeletePolicyByName(__int64 a1, __int64 a2)
{
  return UQoSDeletePolicyByNameInternal(*(_QWORD *)(a1 + 56), a2);
}
