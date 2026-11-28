/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C013E380
 * Callers:
 *     AleIsReauthNeeded @ 0x1C008B614 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0132724 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, int a3, int a4, _BYTE *a5)
{
  char result; // al
  char v6; // bl
  bool v8; // zf
  char v12; // al
  _QWORD *i; // rax
  char v14; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  v6 = 0;
  v8 = (*(_BYTE *)(a1 + 296) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 304) == a4
      && *(_QWORD *)(a1 + 272) == a2
      && (a3 != 1 ? (v12 = *(_BYTE *)(a1 + 289)) : (v12 = *(_BYTE *)(a1 + 288)),
          v12 && (*a5 = v12, *(_DWORD *)(a1 + 304) == a4)) )
    {
      return 1;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
      while ( *(_DWORD *)(a1 + 8) )
        ;
      if ( *(_DWORD *)(a1 + 304) == a4 )
      {
        if ( *(_QWORD *)(a1 + 272) == a2 )
        {
LABEL_19:
          if ( a3 == 1 )
            v14 = *(_BYTE *)(a1 + 288);
          else
            v14 = *(_BYTE *)(a1 + 289);
          if ( v14 )
          {
            v6 = 1;
            *a5 = v14;
          }
        }
        else
        {
          for ( i = *(_QWORD **)(a1 + 280); i; i = (_QWORD *)*i )
          {
            if ( *(i - 1) == a2 )
              goto LABEL_19;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v6;
    }
  }
  return result;
}
