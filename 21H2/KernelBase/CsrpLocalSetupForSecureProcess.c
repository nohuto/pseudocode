/*
 * XREFs of CsrpLocalSetupForSecureProcess @ 0x18012CF44
 * Callers:
 *     CsrBaseClientConnectToServer @ 0x18004B0DC (CsrBaseClientConnectToServer.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

__int64 CsrpLocalSetupForSecureProcess()
{
  PVOID ProcessHeap; // r15
  struct _PEB *v2; // rbp
  __int64 v3; // rsi
  ULONG SessionId; // ebx
  size_t v5; // rsi
  size_t v6; // r12
  __int64 v7; // r14
  size_t v8; // r14
  _QWORD *Heap; // rax
  unsigned __int64 v10; // rdi
  NTSTATUS SystemInformation; // ebx
  PVOID *v12; // r13
  char *v13; // rbx
  char *v14; // rbx
  char *v15; // rcx
  __int128 v16; // xmm0
  unsigned __int64 v17; // rdi
  wchar_t Destination[256]; // [rsp+30h] [rbp-238h] BYREF

  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( !ProcessHeap )
    return 3221225473LL;
  v2 = NtCurrentPeb();
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(2 * v3 + 0x7FFE0030) );
  SessionId = v2->SessionId;
  v5 = 2 * v3;
  v6 = v5 + 18;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    wcscpy_s(Destination, 0x100uLL, L"\\BaseNamedObjects");
  else
    swprintf_s(Destination, 0x100uLL, L"%ws\\%ld\\BaseNamedObjects", L"\\Sessions", SessionId);
  v7 = -1LL;
  do
    ++v7;
  while ( Destination[v7] );
  v8 = 2 * v7;
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v5 + v8 + v5 + 2600);
  v10 = (unsigned __int64)Heap;
  if ( Heap )
  {
    v12 = (PVOID *)(Heap + 320);
    *(_WORD *)Heap = v5;
    v13 = (char *)(Heap + 322);
    Heap[321] = Heap;
    Heap[1] = Heap + 322;
    *((_WORD *)Heap + 1) = v5 + 2;
    memcpy_0(Heap + 322, (const void *)0x7FFE0030, v5);
    *(_WORD *)(v10 + 16) = v6;
    *(_WORD *)(v10 + 18) = v5 + 20;
    v14 = &v13[v5 + 2];
    *(_QWORD *)(v10 + 24) = v14;
    memcpy_0(v14, (const void *)0x7FFE0030, v5);
    v15 = &v14[v6 + 2];
    *(_OWORD *)&v14[v5] = *(_OWORD *)L"\\System32";
    *(_DWORD *)&v14[v5 + 16] = *(_DWORD *)L"2";
    *(_WORD *)(v10 + 34) = v8 + 2;
    *(_QWORD *)(v10 + 40) = v15;
    *(_WORD *)(v10 + 32) = v8;
    memcpy_0(v15, Destination, v8);
    v16 = *(_OWORD *)(v10 + 32);
    *(_DWORD *)(v10 + 2504) = -1;
    *(_QWORD *)(v10 + 2536) = v10;
    *(_OWORD *)(v10 + 2520) = v16;
    SystemInformation = NtQuerySystemInformation(SystemTimeOfDayInformation, (PVOID)(v10 + 320), 0x30u, 0LL);
    if ( SystemInformation < 0 )
    {
      RtlFreeHeap(ProcessHeap, 0, (PVOID)v10);
    }
    else
    {
      v17 = v10 & 0xFFFFFFFFFFFF0000uLL;
      v2->ReadOnlyStaticServerData = v12;
      v2->CsrServerReadOnlySharedMemoryBase = v17;
      v2->ReadOnlySharedMemoryBase = (PVOID)v17;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)SystemInformation;
}
