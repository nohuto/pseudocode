/*
 * XREFs of ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x103D9D92
 * Callers:
 *     ?CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z @ 0x103DB20B (-CreateInstance@CExtensionList@@SGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UAGJPAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@PAPAUIExtensionList@@@Z @ 0x103DB8C0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UAGJPAUICondition@@PAUSORTCOLUMN@@IIPAUIObjec.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0CExtensionList@@QAE@XZ @ 0x103DA788 (--0CExtensionList@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_103DC2C0.c)
 */

CExtensionList **__thiscall Microsoft::WRL::Details::Make<CExtensionList,>(CExtensionList **this)
{
  CExtensionList *v2; // eax
  CExtensionList *v3; // esi
  CExtensionList *v4; // esi
  size_t v6; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = (CExtensionList *)operator new(0x4Cu);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 76;
    memset(v2, 0, v6);
    v4 = CExtensionList::CExtensionList(v3);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(*this);
    *this = v4;
  }
  return this;
}
