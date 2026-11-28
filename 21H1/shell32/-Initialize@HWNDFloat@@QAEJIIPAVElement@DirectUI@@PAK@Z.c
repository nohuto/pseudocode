/*
 * XREFs of ?Initialize@HWNDFloat@@QAEJIIPAVElement@DirectUI@@PAK@Z @ 0x698DE21F
 * Callers:
 *     ?Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DE1B9 (-Create@CAppControlHost@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YGJIIPAVElement@0@PAKPAPAV10@@Z @ 0x69BEF889 (--$CreateAndInit@VHWNDFloat@@II@DirectUI@@YGJIIPAVElement@0@PAKPAPAV10@@Z.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF3695 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall HWNDFloat::Initialize(
        HWNDFloat *this,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v6; // edi

  v6 = DirectUI::Element::Initialize(this, 0, a4, a5);
  if ( v6 >= 0 )
  {
    DirectUI::Element::SetActive(this, a3);
    *((_DWORD *)this + 50) = a2;
    *((_BYTE *)this + 132) = 1;
    *((_DWORD *)this + 35) = 0;
    *((_DWORD *)this + 34) = 0;
    *((_DWORD *)this + 37) = 0;
    *((_DWORD *)this + 36) = 0;
    SetRectEmpty((LPRECT)((char *)this + 152));
    *((_DWORD *)this + 46) = 0;
    *((_DWORD *)this + 47) = 0;
    *((_DWORD *)this + 49) = 0;
    *((_DWORD *)this + 48) = 0;
    *((_DWORD *)this + 52) = 0;
  }
  return v6;
}
