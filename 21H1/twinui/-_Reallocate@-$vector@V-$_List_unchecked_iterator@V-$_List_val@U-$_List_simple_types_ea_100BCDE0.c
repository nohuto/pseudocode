/*
 * XREFs of ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IAEXI@Z @ 0x100BCDE0
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@IAEXI@Z @ 0x10349D57 (-_Init@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V.c)
 * Callees:
 *     ??$_Uninit_move@PAPBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAPBU1@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@PBU1@@std@@YGPAPBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAPBU1@00AAU?$_Wrap_alloc@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100A35F2 (--$_Uninit_move@PAPBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAPBU1@V-$allocator@Q.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

_DWORD *__thiscall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Reallocate(
        unsigned int *this,
        unsigned int a2)
{
  _DWORD *v3; // esi
  void *v4; // ecx
  _DWORD *result; // eax
  int v6; // [esp-Ch] [ebp-30h]
  int v7; // [esp-8h] [ebp-2Ch]
  int v8; // [esp+0h] [ebp-24h] BYREF
  int v9; // [esp+10h] [ebp-14h]
  int *v10; // [esp+14h] [ebp-10h]
  int v11; // [esp+20h] [ebp-4h]

  v10 = &v8;
  v3 = 0;
  v9 = 0;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFF || (v3 = operator new(4 * a2), (v9 = (int)v3) == 0) )
      std::_Xbad_alloc();
  }
  v11 = 0;
  std::_Uninit_move<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * *,IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * *,std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>,IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>(
    *this,
    this[1],
    v3,
    v6,
    v7,
    v9);
  v4 = (void *)*this;
  v9 = (int)(this[1] - *this) >> 2;
  if ( v4 )
    operator delete(v4);
  *this = (unsigned int)v3;
  this[2] = (unsigned int)&v3[a2];
  result = &v3[v9];
  this[1] = (unsigned int)result;
  return result;
}
