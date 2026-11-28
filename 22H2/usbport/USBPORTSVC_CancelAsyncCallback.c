/*
 * XREFs of USBPORTSVC_CancelAsyncCallback @ 0x1C003D840
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013490 (USBPORT_Core_DecIoRequestCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

BOOLEAN __fastcall USBPORTSVC_CancelAsyncCallback(__int64 a1, char *a2, char a3)
{
  __int64 v3; // rdi
  KIRQL v6; // r14
  BOOLEAN v7; // bp
  ULONG_PTR v8; // rsi
  KIRQL v9; // al
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *i; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  BOOLEAN v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  void **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v3 = *((_QWORD *)a2 + 3);
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v3 + 64);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  if ( !a3 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4704));
    v10 = *(_QWORD *)(v3 + 64);
    v6 = v9;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 728528993;
      *(_QWORD *)(v11 + 8) = v3;
      *(_QWORD *)(v11 + 16) = a2;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
  }
  v12 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1094941025;
    *(_QWORD *)(v13 + 8) = v3;
    *(_QWORD *)(v13 + 16) = a2;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  for ( i = *(char **)(v8 + 4936); i != (char *)(v8 + 4936); i = *(char **)i )
  {
    if ( i == a2 )
    {
      v18 = *(_QWORD *)(v3 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 827881825;
        *(_QWORD *)(v19 + 8) = v3;
        *(_QWORD *)(v19 + 16) = a2;
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      v20 = *((_QWORD *)a2 + 29);
      if ( v20 )
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))g_ExCancelTimer)(v20, 0LL);
      else
        v21 = KeCancelTimer((PKTIMER)(a2 + 32));
      v7 = v21;
      if ( v21 )
      {
        v22 = *(_QWORD *)(v3 + 64);
        if ( *(_QWORD *)(v22 + 40) )
        {
          v23 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v23 = 844659041;
          *(_QWORD *)(v23 + 8) = v3;
          *(_QWORD *)(v23 + 16) = a2;
          *(_QWORD *)(v23 + 24) = 0LL;
        }
        v24 = *(_QWORD **)a2;
        if ( *(char **)(*(_QWORD *)a2 + 8LL) != a2 || (v25 = (void **)*((_QWORD *)a2 + 1), *v25 != a2) )
          __fastfail(3u);
        *v25 = v24;
        v24[1] = v25;
        *(_QWORD *)a2 = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
        a2[208] = 0;
        USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v8 + 16), (__int64 *)a2 + 20, 1);
        v27 = *((_QWORD *)a2 + 29);
        if ( v27 )
        {
          LOBYTE(v26) = 1;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExDeleteTimer)(v27, v26, 0LL, 0LL);
        }
        ExFreePoolWithTag(a2, 0x70627375u);
      }
      break;
    }
  }
  if ( !a3 )
  {
    v15 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 762083425;
      *(_QWORD *)(v16 + 8) = v3;
      *(_QWORD *)(v16 + 16) = a2;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4704), v6);
  }
  return v7;
}
