/*
 * XREFs of ?Create@CControlPanelCategoryModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EC144
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EC0D1 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1-g_szControlPanelCateg.c)
 *     ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24620 (-CreateInstance@-$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V-$StandardCre.c)
 * Callees:
 *     ?Load@CControlPanelCategoryModuleInner@@QAEJXZ @ 0x698EC19B (-Load@CControlPanelCategoryModuleInner@@QAEJXZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698EC368 (--$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI.c)
 */

int __stdcall CControlPanelCategoryModuleInner::Create(
        CControlPanelCategoryModuleInner **a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  signed int v3; // esi
  CControlPanelCategoryModuleInner *v4; // edi
  int v5; // eax
  signed int LastError; // eax
  bool v8; // sf

  v3 = FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>(a1);
  if ( v3 >= 0 )
  {
    v4 = *a1;
    v3 = CControlPanelCategoryModuleInner::Load(*a1);
    if ( v3 >= 0 )
    {
      v5 = SHCreateWorkerWindowW(CControlPanelCategoryModuleInner::s_WndProc, -3, 0, 0, 0, v4);
      *((_DWORD *)v4 + 60) = v5;
      if ( v5 )
        return 0;
      LastError = GetLastError();
      v3 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        v3 = -2147467259;
    }
    DirectUI::Element::Destroy(*a1, 0);
    *a1 = 0;
  }
  return v3;
}
