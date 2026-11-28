/*
 * XREFs of ??$Make@VCExtensionListItem@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionListItem@@@12@XZ @ 0x103D9DD8
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensionStateManager@@ABU_GUID@@PAPAX@Z @ 0x103DB2BA (-CreateInstance@CExtensionListItem@@SGJPAUIExtensionRegistration@Foundation@Windows@@PAUIExtensi.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CExtensionListItem@@QAE@XZ @ 0x103DA7C4 (--0CExtensionListItem@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CExtensionListItem,>(_DWORD *this)
{
  CExtensionListItem *v2; // eax
  CExtensionListItem *v3; // esi
  CExtensionListItem *v4; // eax
  size_t v6; // [esp-4h] [ebp-10h]

  *this = 0;
  v2 = (CExtensionListItem *)operator new(0x234u);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 564;
    memset(v2, 0, v6);
    v4 = CExtensionListItem::CExtensionListItem(v3);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, (int)v4);
  }
  return this;
}
