/*
 * XREFs of ?Create@CReadingPaneModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698ECA04
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EC991 (--$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1-g_szReadingPaneModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24770 (-CreateInstance@-$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V-$StandardCreator@VCRe.c)
 * Callees:
 *     ?Load@CReadingPaneModuleInner@@QAEJXZ @ 0x698ECA8A (-Load@CReadingPaneModuleInner@@QAEJXZ.c)
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ECACB (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CReadingPaneModuleInner::Create(
        CReadingPaneModuleInner **a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v3; // edi
  WCHAR Buffer[64]; // [esp+8h] [ebp-84h] BYREF

  v3 = FrameModule_CreateImpl<CReadingPaneModuleInner,0,1,1>(a1);
  if ( v3 >= 0 )
  {
    v3 = CReadingPaneModuleInner::Load(*a1);
    if ( v3 < 0 )
    {
      DirectUI::Element::Destroy(*a1, 0);
      *a1 = 0;
    }
    else
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccessible(*a1, 1);
      DirectUI::Element::SetAccName(*a1, Buffer);
      DirectUI::Element::SetAccRole(*a1, 35);
    }
  }
  return v3;
}
