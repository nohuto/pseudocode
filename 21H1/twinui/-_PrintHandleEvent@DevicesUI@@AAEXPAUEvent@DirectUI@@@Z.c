/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82
 * Callers:
 *     ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990 (-OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?ShowAll@CCollapsibleDeviceList@@QAEXXZ @ 0x10402CBA (-ShowAll@CCollapsibleDeviceList@@QAEXXZ.c)
 */

void __thiscall DevicesUI::_PrintHandleEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+0h] [ebp-Ch]
  bool v4; // [esp+4h] [ebp-8h]
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_DWORD *)a2 + 1, &v5) && *((_DWORD *)a2 + 6) == *((_DWORD *)this + 111) )
  {
    *((_DWORD *)this + 111) = 0;
    SetDescendentLayoutPos((int)L"eSeeAllPad", this, (struct DirectUI::Element *)0xFFFFFFFD, 0, v3, v4);
    CCollapsibleDeviceList::ShowAll(*((CCollapsibleDeviceList **)this + 67));
    *((_BYTE *)this + 200) = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
  }
}
