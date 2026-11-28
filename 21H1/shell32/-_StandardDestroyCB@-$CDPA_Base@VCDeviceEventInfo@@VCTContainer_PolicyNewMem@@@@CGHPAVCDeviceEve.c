/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@CGHPAVCDeviceEventInfo@@PAX@Z @ 0x69ACF4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070 (--_ECDeviceEventInfo@@UAEPAXI@Z.c)
 */

int __stdcall CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::_StandardDestroyCB(
        CDeviceEventInfo *p,
        void *pData)
{
  if ( p )
    CDeviceEventInfo::`vector deleting destructor'(p, 1);
  return 1;
}
