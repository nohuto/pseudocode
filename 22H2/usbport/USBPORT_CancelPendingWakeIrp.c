/*
 * XREFs of USBPORT_CancelPendingWakeIrp @ 0x1C00075B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 */

__int64 __fastcall USBPORT_CancelPendingWakeIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r14
  __int64 v5; // rbx
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  KIRQL v10; // al
  ULONG_PTR v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdx
  void *IoRequestFromObject; // rbx
  __int64 v16; // rcx

  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v5 = *(_QWORD *)(v4 + 16);
  USBPORT_AssertSig(*(_QWORD *)(v5 + 64));
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1465347683;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = a2;
    v6 = *(_QWORD *)(v5 + 64);
  }
  USBPORT_AssertSig(v6);
  v8 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 726431607;
    *(_QWORD *)(v9 + 16) = v5;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1872));
  *(_QWORD *)(v4 + 1072) = 0LL;
  v11 = *(_QWORD *)(v5 + 64);
  v12 = v10;
  USBPORT_AssertSig(v11);
  v13 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_DWORD *)v14 = 759986039;
    *(_QWORD *)(v14 + 16) = v5;
    *(_QWORD *)(v14 + 24) = v12;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 1872), v12);
  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(a1, a2);
  USBPORT_Core_IoCompleteIrp(v16, a2, 0LL, 3221225760LL, 0LL);
  return USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
