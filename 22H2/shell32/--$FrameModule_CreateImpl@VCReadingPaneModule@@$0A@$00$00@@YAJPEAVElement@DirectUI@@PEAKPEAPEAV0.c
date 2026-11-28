/*
 * XREFs of ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180026EA8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V?$StandardCreator@VCReadingPaneModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180029260 (-CreateInstance@-$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V-$StandardCreator@VCReadingPane.c)
 * Callees:
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x180026F8C (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800A2F50 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CReadingPaneModule,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CReadingPaneModule *v7; // rax
  DirectUI::Element *v8; // rbx
  struct DirectUI::Layout *v10; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CReadingPaneModule *)DirectUI::HAllocAndZero((DirectUI *)0xF0, (unsigned __int64)a2);
  v8 = v7;
  if ( v7 )
    CReadingPaneModule::CReadingPaneModule(v7);
  if ( v8 )
  {
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::SetActive(v8, 1);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::ShellBorderLayout::Create(&v10);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetLayout(v8, v10);
          if ( v6 >= 0 )
          {
            *a3 = v8;
            v8 = 0LL;
          }
        }
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v6;
}
