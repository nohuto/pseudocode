/*
 * XREFs of GetOsManufacturingMode @ 0x18008EAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetOsManufacturingMode(PBOOL pbEnabled)
{
  BOOL v1; // ebx
  ULONG v3; // edi
  _DWORD *v4; // rsi
  int SystemInformation; // eax
  _DWORD *Heap; // rax
  int v7; // eax
  bool v8; // zf
  SIZE_T Size; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  v4 = 0LL;
  if ( !pbEnabled )
  {
    v3 = 87;
    goto LABEL_12;
  }
  SystemInformation = NtQuerySystemInformation(SystemManufacturingInformation, 0LL, 0, (PULONG)&Size);
  if ( SystemInformation >= 0 )
  {
    v3 = 13;
  }
  else
  {
    if ( SystemInformation != -1073741820 )
    {
      v3 = RtlNtStatusToDosError(SystemInformation);
      goto LABEL_9;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)Size);
    v4 = Heap;
    if ( !Heap )
    {
      v3 = 8;
      goto LABEL_12;
    }
    v7 = NtQuerySystemInformation(SystemManufacturingInformation, Heap, Size, (PULONG)&Size);
    if ( v7 < 0 )
      v3 = RtlNtStatusToDosError(v7);
    else
      *pbEnabled = *v4 & 1;
  }
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_9:
  v8 = v3 == 0;
  if ( v3 )
  {
LABEL_12:
    RtlSetLastWin32Error(v3);
    v8 = v3 == 0;
  }
  LOBYTE(v1) = v8;
  return v1;
}
