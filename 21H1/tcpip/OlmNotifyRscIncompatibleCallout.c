/*
 * XREFs of OlmNotifyRscIncompatibleCallout @ 0x1C00FBEC0
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002364 (OlmDereferenceInterface.c)
 *     _tlgKeywordOn @ 0x1C0007138 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDereferenceAfInfo @ 0x1C00FB520 (OlmDereferenceAfInfo.c)
 *     OlmDisableRscOnInterface @ 0x1C00FB5E0 (OlmDisableRscOnInterface.c)
 *     OlmGetNextRscInterface @ 0x1C00FB89C (OlmGetNextRscInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00FCA58 (OlmTryToEnableRscOnInterface.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD3C4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

__int64 __fastcall OlmNotifyRscIncompatibleCallout(__int64 a1, char a2)
{
  __int64 v2; // rdi
  KIRQL v5; // bp
  PVOID *NextRscInterface; // rax
  KIRQL v7; // bp
  __int64 *v9; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v10[32]; // [rsp+58h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 1u);
  }
  else
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 1u);
    if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer(
        (int)&dword_1C01FECD0,
        (int)&dword_1C01CE36D,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( a1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
    *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
    if ( a2 )
      OlmTryToEnableRscOnInterface(a1);
    else
      OlmDisableRscOnInterface(a1, 5);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x40) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(a1 + 100),
        (*(_DWORD *)(a1 + 216) & 0x80) != 0,
        *(_DWORD *)(a1 + 148),
        BYTE1(*(_DWORD *)(a1 + 216)) & 1,
        *(_DWORD *)(a1 + 152),
        4);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v5);
  }
  else
  {
    v9 = 0LL;
    ExAcquireFastMutex(&InterfaceListMutex);
    while ( 1 )
    {
      NextRscInterface = OlmGetNextRscInterface((PVOID *)v2, &v9);
      v2 = (__int64)NextRscInterface;
      if ( !NextRscInterface )
        break;
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextRscInterface + 3);
      *(_DWORD *)(v2 + 216) = *(_DWORD *)(v2 + 216) & 0xFFFFF7FF | (a2 == 0 ? 0x800 : 0);
      if ( a2 )
        OlmTryToEnableRscOnInterface(v2);
      else
        OlmDisableRscOnInterface(v2, 5);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x40) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v2 + 100),
          (*(_DWORD *)(v2 + 216) & 0x80) != 0,
          *(_DWORD *)(v2 + 148),
          BYTE1(*(_DWORD *)(v2 + 216)) & 1,
          *(_DWORD *)(v2 + 152),
          4);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v7);
      OlmDereferenceAfInfo(v9);
      OlmDereferenceInterface((volatile signed __int32 *)v2);
    }
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  return 259LL;
}
