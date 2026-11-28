/*
 * XREFs of Controller_SystemThread @ 0x1C001A760
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C000A710 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_SystemThread(_BYTE *StartContext)
{
  KSPIN_LOCK *v2; // rsi
  struct _KEVENT *v3; // rbp
  KIRQL v4; // al
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  PVOID *v7; // rdi
  _QWORD *v8; // rdx
  __int64 v9; // rcx

  v2 = (KSPIN_LOCK *)(StartContext + 1024);
  v3 = (struct _KEVENT *)(StartContext + 1056);
  while ( 1 )
  {
    if ( !KeReadStateEvent(v3) )
      StartContext[1138] = 1;
    KeWaitForSingleObject(v3, Executive, 0, 0, 0LL);
    StartContext[1138] = 0;
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    v5 = v4;
    if ( StartContext[1139] )
      break;
    v6 = StartContext + 1032;
    v7 = (PVOID *)*((_QWORD *)StartContext + 129);
    if ( v7[1] != StartContext + 1032 || (v8 = *v7, *((PVOID **)*v7 + 1) != v7) )
      __fastfail(3u);
    *v6 = v8;
    v8[1] = v6;
    if ( (_QWORD *)*v6 == v6 )
      KeClearEvent(v3);
    KeReleaseSpinLock(v2, v5);
    Controller_ForwardProgressWorkItemCallback(v9, (__int64)(v7 - 1));
  }
  KeReleaseSpinLock(v2, v4);
  PsTerminateSystemThread(0);
}
