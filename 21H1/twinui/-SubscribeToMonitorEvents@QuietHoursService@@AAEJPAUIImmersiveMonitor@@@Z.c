/*
 * XREFs of ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA (-SubscribeToAllMonitors@QuietHoursService@@AAEJXZ.c)
 *     ?DisplaySettingsChange@QuietHoursService@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10346040 (-DisplaySettingsChange@QuietHoursService@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_.c)
 *     ?MonitorAdded@QuietHoursService@@UAGJPAUIImmersiveMonitor@@@Z @ 0x103464F0 (-MonitorAdded@QuietHoursService@@UAGJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetIdentity@CImmersiveMonitor@@EAGJPAK@Z @ 0x100A5F80 (-GetIdentity@CImmersiveMonitor@@EAGJPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_Insert_nohint@AAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@PAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@1@@Z @ 0x100EF720 (--$_Insert_nohint@AAU-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@st.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEIABK@Z @ 0x100EF7DF (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std.c)
 *     ??$_Buynode@U?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@1@$$QAU?$pair@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@1@@Z @ 0x100EF8A4 (--$_Buynode@U-$pair@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@@st.c)
 *     ??$Register@UIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVQuietHoursService@@@SmartCookie@@QAEJPAUIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVQuietHoursService@@@Z @ 0x100EF8FB (--$Register@UIRudeWindowManager@@P81@AGJPAUIRudeWindowManagerEvents@@PAK@ZP81@AGJK@ZPAVQuietHour.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

void *__thiscall QuietHoursService::SubscribeToMonitorEvents(QuietHoursService *this, IUnknown *punk)
{
  SmartCookie *v2; // eax
  SmartCookie *v3; // edi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ebx
  void *Identity; // eax
  void *v6; // ebx
  void *v7; // eax
  int v8; // ecx
  void *v9; // eax
  int v10; // eax
  int v11; // ecx
  SmartCookie *v12; // edi
  SmartCookie *v14; // eax
  SmartCookie *v15; // eax
  int v16; // ebx
  unsigned int v17; // [esp+0h] [ebp-34h]
  const char *v18; // [esp+4h] [ebp-30h]
  int v19; // [esp+8h] [ebp-2Ch]
  char v20[8]; // [esp+10h] [ebp-24h] BYREF
  unsigned int v21; // [esp+18h] [ebp-1Ch] BYREF
  SmartCookie *v22; // [esp+1Ch] [ebp-18h]
  void *ppvOut; // [esp+20h] [ebp-14h] BYREF
  unsigned int v24; // [esp+24h] [ebp-10h] BYREF
  int v25; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v22 = this;
  ppvOut = 0;
  v2 = (SmartCookie *)operator new(0x50u);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 16) = 0;
    *((_DWORD *)v2 + 18) = 0;
  }
  else
  {
    v3 = 0;
  }
  v24 = 0;
  QueryInterface = punk->__vftable[1].QueryInterface;
  if ( (char *)QueryInterface == (char *)CImmersiveMonitor::GetIdentity )
    Identity = (void *)CImmersiveMonitor::GetIdentity((CImmersiveMonitor *)punk, &v24);
  else
    Identity = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))QueryInterface)(
                         QueryInterface,
                         punk,
                         &v24);
  v6 = Identity;
  if ( (int)Identity < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      305,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      Identity,
      v17,
      v18,
      v19);
    if ( !v3 )
      goto LABEL_10;
    v25 = 0;
    SmartCookie::Unregister(v3);
    LOBYTE(v25) = 1;
    v14 = (SmartCookie *)*((_DWORD *)v3 + 16);
    v22 = v14;
    if ( v14 )
      (*(void (__thiscall **)(SmartCookie *))(*(_DWORD *)v14 + 12))(v22);
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v7 = (void *)IUnknown_QueryService(
                 punk,
                 &IID_IRudeWindowManager,
                 &_GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
                 &ppvOut);
  v6 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      306,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v7,
      v17,
      v18,
      v19);
    if ( !v3 )
      goto LABEL_10;
    v25 = 2;
    SmartCookie::Unregister(v3);
    LOBYTE(v25) = 3;
    v15 = (SmartCookie *)*((_DWORD *)v3 + 16);
    v22 = v15;
    if ( v15 )
LABEL_18:
      (*(void (__thiscall **)(SmartCookie *))(*(_DWORD *)v15 + 12))(v22);
LABEL_19:
    operator delete(v3);
    goto LABEL_10;
  }
  v9 = (void *)SmartCookie::Register<IRudeWindowManager,long (__stdcall IRudeWindowManager::*)(IRudeWindowManagerEvents *,unsigned long *),long (__stdcall IRudeWindowManager::*)(unsigned long),QuietHoursService *>(
                 v3,
                 ppvOut,
                 v8,
                 v8,
                 v22);
  v6 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      310,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v9,
      v17,
      v18,
      v19);
    if ( !v3 )
      goto LABEL_10;
    v25 = 4;
    SmartCookie::Unregister(v3);
    LOBYTE(v25) = 5;
    v15 = (SmartCookie *)*((_DWORD *)v3 + 16);
    v22 = v15;
    if ( !v15 )
      goto LABEL_19;
    goto LABEL_18;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(&v24);
  v21 = v24;
  v22 = v3;
  v10 = std::_Tree_buy<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>::_Buynode<std::pair<unsigned long,std::unique_ptr<SmartCookie>>>(&v21);
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::_Insert_nohint<std::pair<unsigned long const,std::unique_ptr<SmartCookie>> &,std::_Tree_node<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>,void *> *>(
    v20,
    v11,
    v10 + 16,
    v10);
  v12 = v22;
  if ( v22 )
  {
    v25 = 6;
    SmartCookie::Unregister(v22);
    LOBYTE(v25) = 7;
    v16 = *((_DWORD *)v12 + 16);
    if ( v16 )
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v16 + 12))(*((_DWORD *)v12 + 16));
    operator delete(v12);
  }
  v6 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v6;
}
