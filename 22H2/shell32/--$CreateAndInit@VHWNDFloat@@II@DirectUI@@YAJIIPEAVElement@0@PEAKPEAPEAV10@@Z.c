/*
 * XREFs of ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180433A58
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180433B30 (-CreateInstance@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800A2F50 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0HWNDFloat@@QEAA@XZ @ 0x1800FE338 (--0HWNDFloat@@QEAA@XZ.c)
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z @ 0x1800FE3E4 (-Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        tagRECT **a5)
{
  HWNDFloat *v7; // rax
  tagRECT *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (HWNDFloat *)DirectUI::HAllocAndZero((DirectUI *)0x140);
  v8 = (tagRECT *)v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    v9 = HWNDFloat::Initialize(v8, 1, 3, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy((DirectUI::Element *)v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
