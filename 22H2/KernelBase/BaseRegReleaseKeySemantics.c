/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18002C9D4
 * Callers:
 *     BaseRegOpenClassKey @ 0x180028ACC (BaseRegOpenClassKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x180028D68 (BaseRegGetUserAndMachineClass.c)
 *     EnumTableAddKey @ 0x18003ACC8 (EnumTableAddKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800B4E10 (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x18012DD70 (CreateMultipartUserClassKey.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
