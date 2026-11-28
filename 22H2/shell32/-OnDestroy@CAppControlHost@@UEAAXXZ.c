/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x1801098A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    this,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 328) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  *((_BYTE *)this + 344) = 1;
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  HWNDFloat::OnDestroy(this);
}
