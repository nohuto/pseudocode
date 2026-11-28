/*
 * XREFs of ?Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DE1B9
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9AC0 (-CreateInstance@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@.c)
 * Callees:
 *     ?Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z @ 0x698DE21F (-Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z.c)
 *     ??$HNewAndZero@VCAppControlHost@@@DirectUI@@YGPAVCAppControlHost@@XZ @ 0x698DE2A5 (--$HNewAndZero@VCAppControlHost@@@DirectUI@@YGPAVCAppControlHost@@XZ.c)
 */

int __userpurge CAppControlHost::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // edi
  HWNDFloat *v6; // eax
  DirectUI::Element *v7; // esi

  v5 = -2147024882;
  *(_DWORD *)a3 = 0;
  v6 = (HWNDFloat *)DirectUI::HNewAndZero<CAppControlHost>();
  v7 = v6;
  if ( v6 )
  {
    v5 = HWNDFloat::Initialize(v6, 0, 3u, a2, a1);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      v5 = DirectUI::Element::SetActive(v7, 3);
      DirectUI::Element::SetAccessible(v7, 1);
      if ( v5 >= 0 )
        *(_DWORD *)a3 = v7;
    }
  }
  return v5;
}
