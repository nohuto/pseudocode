/*
 * XREFs of ?DUI_SetAndScalePhysicalInt@@YGXPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698CB7E7
 * Callers:
 *     ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840 (-DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60 (-UpdateDesiredSize@MetadataLayout@@UAE-AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

void __userpurge DUI_SetAndScalePhysicalInt(
        const struct DirectUI::PropertyInfo *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *a4,
        int a5)
{
  double v7; // st7
  double v8; // [esp+0h] [ebp-Ch] BYREF
  float v9; // [esp+8h] [ebp-4h]

  v9 = (float)(int)a3;
  v8 = v9;
  v7 = v8 / DirectUI::Element::GetElementScaleFactor(a2);
  HIDWORD(v8) = DirectUI::Value::CreateInt((int)v7, 1);
  DirectUI::Element::SetValue(a2, a1, 1, (struct DirectUI::Value *)HIDWORD(v8));
  CValuePtr::~CValuePtr((CValuePtr *)((char *)&v8 + 4));
}
