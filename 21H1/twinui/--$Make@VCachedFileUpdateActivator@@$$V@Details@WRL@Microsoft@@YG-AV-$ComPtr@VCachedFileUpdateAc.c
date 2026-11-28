/*
 * XREFs of ??$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1033CEF5
 * Callers:
 *     ?CachedFileUpdateActivator_CreateInstance@@YGJPAPAUIBackgroundActivator@@@Z @ 0x1033D16B (-CachedFileUpdateActivator_CreateInstance@@YGJPAPAUIBackgroundActivator@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ??0CachedFileUpdateActivator@@QAE@XZ @ 0x1033CFAA (--0CachedFileUpdateActivator@@QAE@XZ.c)
 */

volatile signed __int32 **__thiscall Microsoft::WRL::Details::Make<CachedFileUpdateActivator,>(
        volatile signed __int32 **this)
{
  CachedFileUpdateActivator *v2; // eax
  CachedFileUpdateActivator *v3; // esi
  CachedFileUpdateActivator *updated; // esi
  size_t v6; // [esp-4h] [ebp-Ch]

  *this = 0;
  v2 = (CachedFileUpdateActivator *)operator new(0x38u);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 56;
    memset(v2, 0, v6);
    updated = CachedFileUpdateActivator::CachedFileUpdateActivator(v3);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(*this);
    *this = (volatile signed __int32 *)updated;
  }
  return this;
}
