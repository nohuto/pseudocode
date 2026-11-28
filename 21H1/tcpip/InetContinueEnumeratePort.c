/*
 * XREFs of InetContinueEnumeratePort @ 0x1C00F21D0
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C00F22A0 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C007F2C8 (DereferenceAssignmentArray.c)
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00F1DE0 (EnumerateAndReferenceEndpointInAssignment.c)
 */

__int64 *__fastcall InetContinueEnumeratePort(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v9 = *a4;
  v10 = (_QWORD *)a4[3];
  *v10 = *a4;
  if ( v9 && (v9 & 3) == 0 )
    *(_QWORD *)((v9 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v10;
  v11 = EnumerateAndReferenceEndpointInAssignment(a1, v7, v8, v10, *((_BYTE *)a4 + 52));
  if ( v11 )
  {
    v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    *a4 = *v12;
    *v12 = (__int64)a4;
    a4[3] = (__int64)v12;
    v13 = *a4;
    if ( *a4 && (v13 & 3) == 0 )
      *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a4;
  }
  else
  {
    DereferenceAssignmentArray(v4);
    v12 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v12;
}
