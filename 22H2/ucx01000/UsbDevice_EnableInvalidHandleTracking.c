/*
 * XREFs of UsbDevice_EnableInvalidHandleTracking @ 0x1C0016E4C
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00061C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C000D850 (RootHub_EvtUSBDInterfaceRequest.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbDevice_EnableInvalidHandleTracking(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // si
  KIRQL v4; // r11
  __int64 v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r9
  _QWORD *i; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rax

  v2 = (KSPIN_LOCK *)(a1 + 128);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  v4 = KeAcquireSpinLockRaiseToDpc(v2);
  if ( !*(_BYTE *)(a1 + 401) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6 = (_QWORD *)(v5 - 192);
    if ( a1 + 80 != v5 )
    {
      v7 = a1 + 112;
      for ( i = *(_QWORD **)(a1 + 120); ; i = v9 )
      {
        v9 = v6 + 34;
        if ( *i != v7 )
          __fastfail(3u);
        *v9 = v7;
        v6[35] = i;
        *i = v9;
        *(_QWORD *)(a1 + 120) = v9;
        v10 = v6[24];
        v6 = (_QWORD *)(v10 - 192);
        if ( a1 + 80 == v10 )
          break;
      }
    }
    *(_BYTE *)(a1 + 401) = 1;
  }
  KeReleaseSpinLock(v2, v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v3);
}
