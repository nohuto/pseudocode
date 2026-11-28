/*
 * XREFs of ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800A2D20
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800D62E0 (-CreateInstance@-$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V-$StandardCreator@VCTempla.c)
 * Callees:
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x1800A2DB8 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800A2F50 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CTemplateBackground,0,1,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CTemplateBackground *v7; // rax
  DirectUI::Element *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTemplateBackground *)DirectUI::HAllocAndZero((DirectUI *)0x108, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
    CTemplateBackground::CTemplateBackground(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        *a3 = v8;
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
