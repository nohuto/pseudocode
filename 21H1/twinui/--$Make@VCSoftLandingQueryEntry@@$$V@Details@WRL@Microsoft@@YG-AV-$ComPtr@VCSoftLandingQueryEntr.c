/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x103A3B8F
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z @ 0x103A3DB0 (-BuildQueryList@CSoftLandingXmlParser@@UAGJPAUIStream@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CSoftLandingQueryEntry@@QAE@XZ @ 0x103A3C70 (--0CSoftLandingQueryEntry@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(_DWORD *this)
{
  void *v2; // edx
  CSoftLandingQueryEntry *Entry; // eax

  *this = 0;
  v2 = operator new(0x20u);
  if ( v2 )
  {
    memset(v2, 0, 0x20u);
    Entry = CSoftLandingQueryEntry::CSoftLandingQueryEntry((CSoftLandingQueryEntry *)v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)Entry);
  }
  return this;
}
