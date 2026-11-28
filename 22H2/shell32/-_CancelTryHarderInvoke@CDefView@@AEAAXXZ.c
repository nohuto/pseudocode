/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800D71E0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18004FAF4 (--1CDefView@@EEAA@XZ.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180110000 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x18020F970 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 1024);
  v2 = *((_QWORD *)this + 128);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 72LL))(v2);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
