/*
 * XREFs of ZwOpenKey_0 @ 0x1C0011745
 * Callers:
 *     ArbBuildAssignmentOrdering @ 0x1C0046760 (ArbBuildAssignmentOrdering.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004BD94 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C004E274 (ArbAddInaccessibleAllocationRange.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwOpenKey_0(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  return ZwOpenKey(KeyHandle, DesiredAccess, ObjectAttributes);
}
