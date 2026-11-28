/*
 * XREFs of ?Create@CProperTreeModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698C6331
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698C6221 (--$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1-g_szProperTreeModuleInner@@3QBG.c)
 *     ?CreateInstance@?$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V?$StandardCreator@VCProperTreeModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24750 (-CreateInstance@-$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V-$StandardCreator@VCPro.c)
 * Callees:
 *     ?Load@CProperTreeModuleInner@@QAEJXZ @ 0x698C636E (-Load@CProperTreeModuleInner@@QAEJXZ.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698C641A (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 */

int __stdcall CProperTreeModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v3; // edi
  CProperTreeModuleInner *v4; // esi
  CProperTreeModuleInner *v6; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)a1 = 0;
  v3 = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(&v6);
  if ( v3 >= 0 )
  {
    v4 = v6;
    v3 = CProperTreeModuleInner::Load(v6);
    if ( v3 < 0 )
      DirectUI::Element::Destroy(v4, 0);
    else
      *(_DWORD *)a1 = v4;
  }
  return v3;
}
