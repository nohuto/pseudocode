/*
 * XREFs of _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100A8F90 (-GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140 (-GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PAUHMONITOR__@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@ABQAUHMONITOR__@@@Z @ 0x100D3553 (-lower_bound@-$_Hash@V-$_Umap_traits@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMana.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z @ 0x100D3B30 (-RudeWindowStateChanged@CRudeWindowManager@@UAGX_NPAUHWND__@@@Z.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@ABUtagRECT@@_NPAUHWND__@@3@Z @ 0x100D3C0A (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QAEXPAUIRudeWindowWin32Functions@@.c)
 *     ??$_Insert@ABQAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@_N@1@ABQAUHWND__@@U_Nil@1@@Z @ 0x100D62F8 (--$_Insert@ABQAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall lambda_2445903255c5f53313c12ffa7b5c6136_::operator()(_DWORD **this, IUnknown *punk)
{
  int (__stdcall *Release)(CImmersiveMonitor *, HMONITOR *); // edi
  void *Handle; // eax
  int *v5; // esi
  int v6; // edx
  HWND *v7; // esi
  HWND *v8; // esi
  bool v9; // bl
  HWND v10; // esi
  _DWORD **v11; // edi
  _DWORD *v12; // ecx
  bool v13; // al
  void (__stdcall *v14)(CRudeWindowManager *__hidden, bool, HWND); // edi
  unsigned int v16; // [esp+0h] [ebp-6Ch]
  const char *v17; // [esp+4h] [ebp-68h]
  int v18; // [esp+8h] [ebp-64h]
  char v19[8]; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v20[3]; // [esp+18h] [ebp-54h] BYREF
  HWND v21; // [esp+24h] [ebp-48h] BYREF
  HWND v22; // [esp+28h] [ebp-44h]
  HWND v23; // [esp+2Ch] [ebp-40h]
  _DWORD v24[3]; // [esp+30h] [ebp-3Ch] BYREF
  _DWORD **v25; // [esp+3Ch] [ebp-30h]
  HMONITOR v26; // [esp+40h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+44h] [ebp-28h] BYREF
  bool v28[4]; // [esp+48h] [ebp-24h] BYREF
  tagRECT rc; // [esp+4Ch] [ebp-20h] BYREF
  int v30; // [esp+68h] [ebp-4h]

  v25 = this;
  Release = (int (__stdcall *)(CImmersiveMonitor *, HMONITOR *))punk->__vftable[1].Release;
  if ( Release == CImmersiveMonitor::GetHandle )
    Handle = (void *)CImmersiveMonitor::GetHandle((CImmersiveMonitor *)punk, &v26);
  else
    Handle = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, HMONITOR *), IUnknown *, HMONITOR *))Release)(
                       Release,
                       punk,
                       &v26);
  if ( (int)Handle < 0 )
    goto LABEL_27;
  Release = (int (__stdcall *)(CImmersiveMonitor *, HMONITOR *))punk->__vftable[3].QueryInterface;
  if ( (char *)Release != (char *)CImmersiveMonitor::GetDisplayRect )
    goto LABEL_28;
  for ( Handle = (void *)CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)punk, &rc);
        ;
        Handle = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, HMONITOR *)))Release)(Release) )
  {
    if ( (int)Handle >= 0 )
    {
      ppvOut = 0;
      v30 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
      Handle = (void *)IUnknown_QueryService(
                         punk,
                         &IID_IRudeWindowManager,
                         &_GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763,
                         &ppvOut);
      if ( (int)Handle >= 0 )
        break;
    }
LABEL_27:
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Handle,
      v16,
      v17,
      v18);
LABEL_28:
    ;
  }
  v5 = *this;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    *this,
    v28,
    &v26);
  v6 = *v5;
  if ( *(_DWORD *)v28 == *v5 )
  {
    v24[0] = 0;
    v7 = (HWND *)v24;
    v24[1] = 0;
    v24[2] = 2;
  }
  else
  {
    v20[0] = *(_DWORD *)(*(_DWORD *)v28 + 12);
    v20[1] = *(_DWORD *)(*(_DWORD *)v28 + 16);
    v20[2] = *(_DWORD *)(*(_DWORD *)v28 + 20);
    v7 = (HWND *)v20;
  }
  v21 = *v7;
  v8 = v7 + 1;
  v22 = *v8;
  v23 = v8[1];
  v9 = *(_DWORD *)v28 != v6 && *(_DWORD *)(*(_DWORD *)v28 + 20) == 1;
  v10 = v22;
  v11 = v25;
  v28[0] = v9;
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    (RudeWindowTraceLogging::CalculateRudeWindows *)v25[1],
    (struct IRudeWindowWin32Functions *)v25[2][117],
    &rc,
    v9,
    v22,
    v21);
  v12 = v11[2];
  v13 = *((_BYTE *)v12 + 476) || v9;
  *((_BYTE *)v12 + 476) = v13;
  if ( v10 )
  {
    if ( v9 )
      goto LABEL_18;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      v19,
      &v21,
      (unsigned __int8)byte_10440ADF);
  }
  if ( !v9 )
    v10 = 0;
LABEL_18:
  v14 = *(void (__stdcall **)(CRudeWindowManager *__hidden, bool, HWND))(*(_DWORD *)ppvOut + 28);
  if ( v14 == CRudeWindowManager::RudeWindowStateChanged )
    CRudeWindowManager::RudeWindowStateChanged((CRudeWindowManager *)ppvOut, v28[0], v10);
  else
    ((void (__thiscall *)(_DWORD, void *, _DWORD, HWND))v14)(
      *(_DWORD *)(*(_DWORD *)ppvOut + 28),
      ppvOut,
      *(_DWORD *)v28,
      v10);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
}
