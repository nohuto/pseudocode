/*
 * XREFs of ?Create@CAppControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EE474
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698EE401 (--$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1-g_szAppControlsModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF6F80 (-CreateInstance@-$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ?Create@ColumnBalancingLayout@@SGJPAPAVLayout@DirectUI@@@Z @ 0x698EE556 (-Create@ColumnBalancingLayout@@SGJPAPAVLayout@DirectUI@@@Z.c)
 *     ??$HNewAndZero@VCAppControlsModuleInner@@@DirectUI@@YGPAVCAppControlsModuleInner@@XZ @ 0x698EE595 (--$HNewAndZero@VCAppControlsModuleInner@@@DirectUI@@YGPAVCAppControlsModuleInner@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CAppControlsModuleInner::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v6; // edi
  DirectUI::Element *v7; // eax
  DirectUI::Element *v8; // esi
  struct DirectUI::Layout **v10; // [esp+0h] [ebp-98h]
  WCHAR Buffer[64]; // [esp+14h] [ebp-84h] BYREF

  *(_DWORD *)a3 = 0;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CAppControlsModuleInner>();
  v8 = v7;
  if ( v7 )
  {
    v6 = DirectUI::Element::Initialize(v7, 0, a2, a1);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 0);
      if ( v6 >= 0 )
      {
        LoadStringW(g_hinst, 0x9559u, Buffer, 64);
        DirectUI::Element::SetAccessible(v8, 1);
        DirectUI::Element::SetAccName(v8, Buffer);
        DirectUI::Element::SetAccRole(v8, 35);
        ColumnBalancingLayout::Create(v10);
        DirectUI::Element::SetLayout(v8);
        *(_DWORD *)a3 = v8;
        v8 = 0;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return v6;
}
