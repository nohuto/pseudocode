/*
 * XREFs of Wow64NtQueryValueKey @ 0x18002C2A0
 * Callers:
 *     BaseRegQueryValueInternal @ 0x1800B4B78 (BaseRegQueryValueInternal.c)
 *     BaseRegQueryAndMergeValues @ 0x18012E678 (BaseRegQueryAndMergeValues.c)
 * Callees:
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 __fastcall Wow64NtQueryValueKey(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID P,
        ULONG Length,
        PULONG ResultLength)
{
  int v6; // esi
  PVOID Heap; // rdi
  PVOID v11; // r12
  unsigned int ValueKey; // ebx

  v6 = 0;
  Heap = P;
  v11 = 0LL;
  if ( ((unsigned __int8)P & 7) != 0 )
  {
    v11 = P;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    if ( !Heap )
      return 3221225495LL;
    v6 = 1;
  }
  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValueInformationClass, Heap, Length, ResultLength);
  if ( v6 )
  {
    memcpy_0(v11, Heap, Length);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return ValueKey;
}
