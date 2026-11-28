/*
 * XREFs of BasepGetObjectNTName @ 0x18004CD60
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18004C9A0 (GetFinalPathNameByHandleW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

__int64 __fastcall BasepGetObjectNTName(HANDLE Handle, const void ***a2)
{
  const void **Heap; // rbx
  ULONG v5; // edi
  int v6; // eax
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF

  Heap = 0LL;
  v5 = 536;
  while ( 1 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v5);
    if ( !Heap )
      break;
    v6 = NtQueryObject(Handle, ObjectNameInformation, Heap, v5, &ReturnLength);
    v5 = ReturnLength;
    if ( v6 != -2147483643 )
      goto LABEL_6;
  }
  v6 = -1073741670;
LABEL_6:
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return 0LL;
  }
  else
  {
    ReturnLength = *(unsigned __int16 *)Heap;
    memmove_0(Heap, Heap[1], ReturnLength);
    result = 1LL;
    v8 = (unsigned __int64)ReturnLength >> 1;
    *a2 = Heap;
    *((_WORD *)Heap + v8) = 0;
  }
  return result;
}
