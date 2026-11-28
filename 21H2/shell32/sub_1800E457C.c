/*
 * XREFs of sub_1800E457C @ 0x1800E457C
 * Callers:
 *     sub_1800E4440 @ 0x1800E4440 (sub_1800E4440.c)
 * Callees:
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 */

__int64 __fastcall sub_1800E457C(__int64 a1, __int64 a2)
{
  HANDLE CurrentThread; // rsi
  int ThreadPriority; // ebp
  void *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 48);
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  SetThreadPriority(CurrentThread, -1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 32);
  v6 = *(void **)(a2 + 56);
  if ( v6 )
    WaitForSingleObject(v6, 0xFFFFFFFF);
  if ( WaitForSingleObject(*(HANDLE *)(a1 + 32), 0) )
    sub_1800E4698(a1, *(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 40), *(_DWORD *)(a2 + 64));
  v7 = *(void **)(a2 + 56);
  if ( v7 )
  {
    ReleaseMutex(v7);
    CloseHandle(*(HANDLE *)(a2 + 56));
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  SetThreadPriority(CurrentThread, ThreadPriority);
  CloseHandle(CurrentThread);
  return 0LL;
}
