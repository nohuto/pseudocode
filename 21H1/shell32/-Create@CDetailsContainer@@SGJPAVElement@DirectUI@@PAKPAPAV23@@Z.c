/*
 * XREFs of ?Create@CDetailsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DCD8C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA0F0 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YGPAVCDUISizerElement@@PAVElement@DirectUI@@@Z @ 0x698DD078 (--$element_cast@VCDUISizerElement@@@@YGPAVCDUISizerElement@@PAVElement@DirectUI@@@Z.c)
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DD0CD (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 *     ?DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV23@PAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x698E4885 (-DUI_CreateElementFromResource@@YGJPAUHINSTANCE__@@IPBGPAVElement@DirectUI@@2PAUHWND__@@PAKPAPAV.c)
 */

int __userpurge CDetailsContainer::Create@<eax>(
        int a1@<ecx>,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  char *v4; // edi
  int v5; // ecx
  int ElementFromResource; // ebx
  DirectUI::Element *v7; // esi
  HINSTANCE v8; // ecx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // eax
  int v11; // eax
  DirectUI::Element *v13; // [esp-20h] [ebp-30h]
  int v14; // [esp-18h] [ebp-28h]
  int v15; // [esp-14h] [ebp-24h]
  int v16; // [esp-Ch] [ebp-1Ch]
  int v17; // [esp-8h] [ebp-18h]
  DirectUI::Element *v19; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  *(_DWORD *)a2 = 0;
  ElementFromResource = FrameModule_CreateImpl<CDetailsContainer,0,0,0>(&v19);
  if ( ElementFromResource >= 0 )
  {
    v7 = v19;
    v17 = v5;
    v16 = v5;
    v15 = v5;
    v14 = v5;
    v8 = g_hinst;
    v13 = v19;
    *(_DWORD *)a2 = v19;
    ElementFromResource = DUI_CreateElementFromResource(v8, 35, L"DetailsContainer", v13, a1, v14, v15, a2, v16, v17);
    if ( ElementFromResource < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      v9 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v7, v9);
      v11 = element_cast<CDUISizerElement>(Descendent);
      if ( v7 )
        v4 = (char *)v7 + 148;
      *(_DWORD *)(v11 + 2828) = v4;
    }
  }
  return ElementFromResource;
}
