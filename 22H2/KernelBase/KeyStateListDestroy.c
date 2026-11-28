/*
 * XREFs of KeyStateListDestroy @ 0x18003D2A0
 * Callers:
 *     EnumTableClear @ 0x18003B044 (EnumTableClear.c)
 * Callees:
 *     StateObjectListClear @ 0x18003B134 (StateObjectListClear.c)
 *     EnumStateClear @ 0x18003B17C (EnumStateClear.c)
 */

BOOLEAN __fastcall KeyStateListDestroy(_QWORD *a1)
{
  StateObjectListClear((__int64)a1, (void (__fastcall *)(__int64))EnumStateDestroy);
  EnumStateClear(a1 + 7);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
