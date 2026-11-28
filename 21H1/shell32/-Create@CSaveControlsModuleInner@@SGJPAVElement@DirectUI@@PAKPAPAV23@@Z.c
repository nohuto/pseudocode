/*
 * XREFs of ?Create@CSaveControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F5884
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x698F5811 (--$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1-g_szSaveControlsModuleInner@@.c)
 *     ?CreateInstance@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF7DC0 (-CreateInstance@-$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCS.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CSaveControlsModuleInner::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Layout *a2@<ecx>,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v7; // eax
  DirectUI::Element *v8; // esi
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  struct DirectUI::Layout *v12; // [esp+10h] [ebp-8h] BYREF

  LODWORD(v10) = 148;
  *(_DWORD *)a3 = 0;
  v5 = -2147024882;
  v12 = a2;
  ProcessHeap = GetProcessHeap();
  v7 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v10);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_DWORD *)v8 = &CSaveControlsModuleInner::`vftable';
    v5 = DirectUI::Element::Initialize(v8, 0, v12, a1);
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::SetActive(v8, 0);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::BorderLayout::Create(&v12);
        DirectUI::Element::SetLayout(v8);
        if ( v5 >= 0 )
        {
          *(_DWORD *)a3 = v8;
          v8 = 0;
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return v5;
}
