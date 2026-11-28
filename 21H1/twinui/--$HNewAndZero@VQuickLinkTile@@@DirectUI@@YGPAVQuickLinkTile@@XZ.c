/*
 * XREFs of ??$HNewAndZero@VQuickLinkTile@@@DirectUI@@YGPAVQuickLinkTile@@XZ @ 0x1037AD11
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47 (-CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *DirectUI::HNewAndZero<QuickLinkTile>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchButton *v1; // eax
  DirectUI::TouchButton *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 308;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::TouchButton *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::TouchButton::TouchButton(v1);
    *((_DWORD *)v2 + 64) = 0;
    *(_DWORD *)v2 = &QuickLinkTile::`vftable';
  }
  return v2;
}
