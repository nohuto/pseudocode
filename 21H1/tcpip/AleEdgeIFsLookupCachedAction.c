/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C013E44C
 * Callers:
 *     AleIsReauthNeeded @ 0x1C0130548 (AleIsReauthNeeded.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C01328E4 (WfpAleCanPermitTcpDatagramGroup.c)
 * Callees:
 *     <none>
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _BYTE *a6)
{
  char result; // al
  char v7; // bl
  bool v9; // zf
  char v13; // al
  _QWORD *i; // rax
  char v15; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  v7 = 0;
  v9 = (*(_BYTE *)(a1 + 24) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 32) == a5
      && *(_QWORD *)a1 == a3
      && (a4 != 1 ? (v13 = *(_BYTE *)(a1 + 17)) : (v13 = *(_BYTE *)(a1 + 16)),
          v13 && (*a6 = v13, *(_DWORD *)(a1 + 32) == a5)) )
    {
      return 1;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      if ( *(_DWORD *)(a1 + 32) == a5 )
      {
        if ( *(_QWORD *)a1 == a3 )
        {
LABEL_19:
          if ( a4 == 1 )
            v15 = *(_BYTE *)(a1 + 16);
          else
            v15 = *(_BYTE *)(a1 + 17);
          if ( v15 )
          {
            v7 = 1;
            *a6 = v15;
          }
        }
        else
        {
          for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
          {
            if ( *(i - 1) == a3 )
              goto LABEL_19;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v7;
    }
  }
  return result;
}
