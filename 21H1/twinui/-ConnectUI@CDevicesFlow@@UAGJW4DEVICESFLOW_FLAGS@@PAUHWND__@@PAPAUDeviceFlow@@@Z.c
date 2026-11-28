/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@PAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036DC99 (--$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV-$CTSmartPtr@UPlaytoFlow@@VCTCon.c)
 *     ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036DCF3 (--$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV-$CTSmartPtr@UPrintFlow@@VCTConta.c)
 *     ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPAUHWND__@@PAPAUDeviceFlow@@@Z @ 0x1036DD4D (--$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AAEJP80@AEJXZAAV-$CTSmartPtr@UProjectFlow@@VCTC.c)
 */

int __stdcall CDevicesFlow::ConnectUI(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // esi
  RTL_SRWLOCK *v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx

  *a4 = 0;
  switch ( a2 )
  {
    case 1:
      v5 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      v7 = CDevicesFlow::_HandleConnectUI<PrintFlow>(
             (char *)(a1 - 12),
             a1 + 124,
             *(_BYTE *)(a1 + 108),
             v9,
             a3,
             a4,
             (wil::TraceLoggingProvider *)CDevicesFlow::_InitializePrintContract,
             0);
      break;
    case 2:
      v5 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      v7 = CDevicesFlow::_HandleConnectUI<PlaytoFlow>(
             (char *)(a1 - 12),
             a1 + 100,
             *(_BYTE *)(a1 + 84),
             v8,
             a3,
             a4,
             (wil::TraceLoggingProvider *)CEdgeInvoker::v_CancelDrag,
             0);
      break;
    case 8:
      v5 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      v7 = CDevicesFlow::_HandleConnectUI<ProjectFlow>(
             (char *)(a1 - 12),
             a1 + 76,
             v6,
             v6,
             a3,
             a4,
             (wil::TraceLoggingProvider *)CDevicesFlow::_InitializeProjectContract,
             0);
      break;
    default:
      return -2147418113;
  }
  v4 = v7;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return v4;
}
