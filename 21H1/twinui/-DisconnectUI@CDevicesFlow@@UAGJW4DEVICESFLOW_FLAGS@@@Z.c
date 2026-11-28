/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UAGJW4DEVICESFLOW_FLAGS@@@Z @ 0x1036ED70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AAEXAAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@PA_N@Z @ 0x1036DDA1 (--$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AAEXAAV-$CTSmartPtr@UPlaytoFlow@@VCTContainer.c)
 *     ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AAEXAAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PA_N@Z @ 0x1036DDF7 (--$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AAEXAAV-$CTSmartPtr@UPrintFlow@@VCTContainer_P.c)
 *     ??$_HandleDisconnectUI@UProjectFlow@@@CDevicesFlow@@AAEXAAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@PA_N@Z @ 0x1036DE5C (--$_HandleDisconnectUI@UProjectFlow@@@CDevicesFlow@@AAEXAAV-$CTSmartPtr@UProjectFlow@@VCTContain.c)
 */

int __stdcall CDevicesFlow::DisconnectUI(int a1, int a2)
{
  int v2; // edi
  RTL_SRWLOCK *v3; // ebx

  v2 = 0;
  switch ( a2 )
  {
    case 1:
      v3 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      CDevicesFlow::_HandleDisconnectUI<PrintFlow>((int **)(a1 + 124), (_BYTE *)(a1 + 108));
      break;
    case 2:
      v3 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      CDevicesFlow::_HandleDisconnectUI<PlaytoFlow>((int **)(a1 + 100), (_BYTE *)(a1 + 84));
      break;
    case 8:
      v3 = (RTL_SRWLOCK *)(a1 + 160);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 160));
      CDevicesFlow::_HandleDisconnectUI<ProjectFlow>(a1 + 76, (_BYTE *)(a1 + 68));
      break;
    default:
      return -2147418113;
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v2;
}
