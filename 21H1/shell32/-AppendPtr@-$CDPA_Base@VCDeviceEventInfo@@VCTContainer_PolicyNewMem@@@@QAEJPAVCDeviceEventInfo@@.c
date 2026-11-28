/*
 * XREFs of ?AppendPtr@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEJPAVCDeviceEventInfo@@PAH@Z @ 0x69ACA181
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __stdcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::AppendPtr(void *p, int a2)
{
  if ( DPA_InsertPtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  else
    return 0;
}
