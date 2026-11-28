/*
 * XREFs of ?_Reserve@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276622
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z @ 0x1027579B (-WndProc@GamingOverlayExperienceManager@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IBEII@Z @ 0x101DDDD9 (-_Grow_to@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHMO.c)
 *     ?_Reallocate@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@IAEXI@Z @ 0x10276296 (-_Reallocate@-$vector@U-$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V-$allocator@U-$O.c)
 */

int __thiscall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reserve(HWINEVENTHOOK **this, int a2)
{
  HWINEVENTHOOK *v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = this[2] - v3;
  if ( !result )
  {
    v5 = v3 - *this;
    if ( v5 == 0x3FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Grow_to(
           this,
           v5 + 1);
    return (int)std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Reallocate(this, v6);
  }
  return result;
}
