/*
 * XREFs of ?Dismiss@CSharableItemSelectorFlyout@@UAGXXZ @ 0x103807A0
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103807D0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CSharableItemSelectorFlyout::Dismiss(CSharableItemSelectorFlyout *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 8);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 164))(*(_DWORD *)(*(_DWORD *)v1 + 164), v1);
}
