/*
 * XREFs of EnumStateDestroy @ 0x18003AC90
 * Callers:
 *     EnumTableRemoveKey @ 0x1800023B8 (EnumTableRemoveKey.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 * Callees:
 *     EnumStateClear @ 0x18003B17C (EnumStateClear.c)
 */

BOOLEAN __fastcall EnumStateDestroy(void *a1)
{
  EnumStateClear(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
