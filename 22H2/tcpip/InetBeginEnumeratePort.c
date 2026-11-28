/*
 * XREFs of InetBeginEnumeratePort @ 0x1C00F08A8
 * Callers:
 *     InetBeginEnumeratePortPool @ 0x1C00F09B8 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C00F0B10 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00F0650 (EnumerateAndReferenceEndpointInAssignment.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6)
{
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbp
  _QWORD *v12; // rax
  unsigned __int64 v13; // rbx
  __int64 *v14; // rcx
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v7 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  *((_BYTE *)a6 + 52) = a5;
  v8 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v7 >> 8) + 224);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  if ( *(_WORD *)(v8 + 16)
    && (v11 = *(_QWORD *)(v8 + 24) + 32LL * (unsigned __int8)v7,
        (v12 = EnumerateAndReferenceEndpointInAssignment(a1, v9, v10, (_QWORD *)(v11 + 16), a5)) != 0LL) )
  {
    v13 = *v12 & 0xFFFFFFFFFFFFFFFCuLL;
    a6[5] = v11;
    a6[4] = v8;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 20));
    v14 = (__int64 *)(*v12 & 0xFFFFFFFFFFFFFFFCuLL);
    *a6 = *v14;
    *v14 = (__int64)a6;
    a6[3] = (__int64)v14;
    v15 = *a6;
    if ( *a6 && (v15 & 3) == 0 )
      *(_QWORD *)((v15 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a6;
  }
  else
  {
    v13 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v13;
}
