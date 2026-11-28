/*
 * XREFs of ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x180397A00
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180397A30 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharableItemSelectorFlyout::Dismiss(CSharableItemSelectorFlyout *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 328LL))(v1);
}
