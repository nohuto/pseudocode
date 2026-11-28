/*
 * XREFs of ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69ACA81A
 * Callers:
 *     ??1?$CDPANewMem@VCDeviceEventInfo@@@@QAE@XZ @ 0x6996771D (--1-$CDPANewMem@VCDeviceEventInfo@@@@QAE@XZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy()
{
  BOOL result; // eax

  result = 1;
  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    DPA_DestroyCallback(
      CDeviceEventHandler::s_dpaDeviceInterfaceEvents,
      CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB,
      0);
    CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0;
    result = DPA_Destroy(0);
    CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0;
  }
  return result;
}
