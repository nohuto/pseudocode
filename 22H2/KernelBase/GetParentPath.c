/*
 * XREFs of GetParentPath @ 0x18012EA9C
 * Callers:
 *     DaxLookasideOpenImpl @ 0x18012E6C0 (DaxLookasideOpenImpl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GetParentPath(HANDLE KeyHandle, PVOID *a2, __int64 a3)
{
  NTSTATUS result; // eax
  PVOID Heap; // rax
  NTSTATUS Key; // eax
  __int16 *v9; // rdx
  NTSTATUS v10; // edi
  __int16 v11; // ax
  SIZE_T Size; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(Size) = 0;
  result = NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, (PULONG)&Size);
  if ( result == -1073741789 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    *a2 = Heap;
    if ( Heap )
    {
      Key = NtQueryKey(KeyHandle, KeyNameInformation, Heap, Size, (PULONG)&Size);
      v9 = (__int16 *)*a2;
      v10 = Key;
      if ( Key >= 0 )
      {
        *(_QWORD *)(a3 + 8) = v9 + 2;
        v11 = *v9;
        *(_WORD *)a3 = *v9;
        *(_WORD *)(a3 + 2) = v11;
        return 0;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
        return v10;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  return result;
}
