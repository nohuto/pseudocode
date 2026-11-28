/*
 * XREFs of Urb_ValidatePipeHandle @ 0x1C00047A0
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     <none>
 */

char __fastcall Urb_ValidatePipeHandle(__int64 a1, __int64 a2)
{
  char v4; // si
  KIRQL v5; // dl
  __int64 i; // rax
  __int64 v7; // rax
  char v9; // dl
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx

  if ( !a2 || *(_BYTE *)(a2 + 8) )
    goto LABEL_12;
  if ( *(_BYTE *)(a1 + 401) )
  {
    v4 = 0;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
    for ( i = *(_QWORD *)(a1 + 112); ; i = *(_QWORD *)(v7 + 272) )
    {
      v7 = i - 272;
      if ( a1 == v7 + 160 )
        break;
      if ( a2 == v7 + 16 )
      {
        v4 = 1;
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), v5);
    if ( v4 )
      return v4;
    goto LABEL_13;
  }
  if ( *(_QWORD *)(a2 + 32) != a2 )
  {
LABEL_12:
    v4 = 0;
LABEL_13:
    v9 = 0;
    v10 = *(_QWORD *)(a1 + 448) - 56LL;
    if ( a1 != *(_QWORD *)(a1 + 448) - 448LL )
    {
      do
      {
        v11 = *(_BYTE *)(v10 + 138) == 0;
        v12 = *(_QWORD *)(v10 + 56);
        if ( !v11 )
          v9 = 1;
        v10 = v12 - 56;
      }
      while ( a1 != v10 - 392 );
      if ( v9 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", (const void *)a2);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    return v4;
  }
  return 1;
}
