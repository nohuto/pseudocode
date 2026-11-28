/*
 * XREFs of ??$Make@VCBandIDArray@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCBandIDArray@@@12@XZ @ 0x100FBAA7
 * Callers:
 *     ?s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z @ 0x100FB9C4 (-s_CreateInstance@CBandIDArray@@SGJQAU_DSA@@PAPAUIBandIDArray@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyout@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AD213 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

IRudeWindowManagerEvents **__thiscall Microsoft::WRL::Details::Make<CBandIDArray,>(IRudeWindowManagerEvents **this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>(v2);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    *(_DWORD *)v3 = &CBandIDArray::`vftable';
    *((_DWORD *)v3 + 3) = 0;
    if ( *this )
      (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)*this + 8))(
        *(_DWORD *)(*(_DWORD *)*this + 8),
        *this);
    *this = v3;
  }
  return this;
}
