/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103807D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ??$IsClassOf@VSharableItemTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x103806F9 (--$IsClassOf@VSharableItemTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?Dismiss@CSharableItemSelectorFlyout@@UAGXXZ @ 0x103807A0 (-Dismiss@CSharableItemSelectorFlyout@@UAGXXZ.c)
 *     ?DUI_GetElementIndex@@YGJPAVElement@DirectUI@@PAI@Z @ 0x103CCAC1 (-DUI_GetElementIndex@@YGJPAVElement@DirectUI@@PAI@Z.c)
 */

void __thiscall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  struct DirectUI::Element *v4; // [esp+0h] [ebp-Ch]
  unsigned int *v5; // [esp+4h] [ebp-8h]
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = DirectUI::TouchButton::Click;
  if ( operator==((_DWORD *)a3 + 1, &v6) && IsClassOf<SharableItemTile>(*(void **)a3) )
  {
    CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 12));
    if ( DUI_GetElementIndex(v4, v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 4) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 4) + 12),
        *((_DWORD *)this + 4),
        v6);
    *((_BYTE *)a3 + 8) = 1;
  }
}
