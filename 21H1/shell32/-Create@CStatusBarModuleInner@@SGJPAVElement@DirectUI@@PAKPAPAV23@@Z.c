/*
 * XREFs of ?Create@CStatusBarModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DC787
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698DC5F1 (--$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1-g_szStatusBarModuleInner@@3QBGB@.c)
 *     ?CreateInstance@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF7130 (-CreateInstance@-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStat.c)
 * Callees:
 *     ?_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z @ 0x698DC7BF (-_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DCCDB (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV0.c)
 */

int __stdcall CStatusBarModuleInner::Create(
        struct DirectUI::Element **a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v3; // esi
  CStatusBarModuleInner *v5; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v3 = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(&v5);
  if ( v3 >= 0 )
  {
    v3 = CStatusBarModuleInner::_Initialize(v5, a1);
    if ( v3 < 0 )
      DirectUI::Element::Destroy(v5, 0);
  }
  return v3;
}
