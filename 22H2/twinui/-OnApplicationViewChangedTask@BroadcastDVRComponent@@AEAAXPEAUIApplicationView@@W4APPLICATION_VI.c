/*
 * XREFs of ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18002E070
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run @ 0x18002E050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180180FB8 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18002A594 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@AEBU01@@Z @ 0x18002A710 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002C508 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002C548 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18002F034 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@@Z @ 0x18002F0A8 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBro.c)
 *     ??$_Buynode@U?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@1@$$QEAU?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@1@@Z @ 0x18002F338 (--$_Buynode@U-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActi.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F404 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18002F8A8 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x180030534 (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180071DF0 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180072368 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$CloakedIid@UIAgileObject@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D600 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$CloakedIid@UIA.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1AD4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012A5B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObje.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareSink@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18012AD74 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningS.c)
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z @ 0x1801779D4 (--$-0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180177B88 (--$ActivateInstance@V-$ComPtr@UIPresenceWriter@Internal@PresenceServer@GameBar@Gaming@Windows@@@.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180179F2C (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRA_ea_180179F2C.c)
 *     ?GameExit@BroadcastDVRTraceProvider@@SAXXZ @ 0x18017C0F0 (-GameExit@BroadcastDVRTraceProvider@@SAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E00C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z @ 0x18017E154 (-NotifyGameFocusChanged@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18017E604 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801805CC (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
void __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  BroadcastDVRComponent *v6; // rcx
  __int64 v7; // r10
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  volatile signed __int32 *v18; // rbx
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // rbx
  BroadcastDVRComponent *v22; // rcx
  __int64 v23; // r10
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int64 *v26; // rcx
  volatile signed __int32 *v27; // rdx
  struct BroadcastDVRActiveAppInfo *v28; // rax
  std::_Ref_count_base *v29; // rcx
  char v30; // bl
  BroadcastDVRComponent *v31; // rcx
  struct BroadcastDVRActiveAppInfo *v32; // r9
  __int64 v33; // r9
  HWND v34; // r12
  __int64 *v35; // rax
  __int64 *v36; // rcx
  std::_Ref_count_base *v37; // r8
  HWND v38; // r13
  int v39; // eax
  int v40; // eax
  struct BroadcastDVRActiveAppInfo *v41; // rcx
  char *v42; // rbx
  int v43; // eax
  struct BroadcastDVRActiveAppInfo *v44; // rcx
  std::_Ref_count_base *v45; // rax
  int v46; // r8d
  struct IApplicationView *v47; // rcx
  struct BroadcastDVRActiveAppInfo *v48; // r14
  struct BroadcastDVRActiveAppInfo *v49; // r12
  __int64 v50; // rcx
  volatile signed __int32 *v51; // rbx
  struct BroadcastDVRActiveAppInfo *v52; // rcx
  char v53; // al
  struct BroadcastDVRActiveAppInfo *v54; // rax
  BroadcastDVRComponent *v55; // rcx
  __int64 v56; // rbx
  __int128 v57; // xmm6
  __int64 v58; // r15
  _DWORD *v59; // rax
  _DWORD *v60; // rdi
  _DWORD *v61; // r12
  volatile int *v62; // rdx
  volatile signed __int32 *v63; // rbx
  bool v64; // [rsp+30h] [rbp-268h] BYREF
  struct BroadcastDVRActiveAppInfo *v65[2]; // [rsp+38h] [rbp-260h] BYREF
  char v66; // [rsp+48h] [rbp-250h] BYREF
  bool v67; // [rsp+49h] [rbp-24Fh]
  bool v68; // [rsp+4Ah] [rbp-24Eh]
  bool v69; // [rsp+4Bh] [rbp-24Dh]
  bool v70; // [rsp+4Ch] [rbp-24Ch]
  bool v71; // [rsp+4Dh] [rbp-24Bh]
  HWND hWnd; // [rsp+50h] [rbp-248h] BYREF
  HWND v73; // [rsp+58h] [rbp-240h] BYREF
  int v74; // [rsp+60h] [rbp-238h]
  DWORD dwProcessId; // [rsp+64h] [rbp-234h] BYREF
  struct IApplicationView *v76; // [rsp+68h] [rbp-230h] BYREF
  __int16 v77; // [rsp+70h] [rbp-228h] BYREF
  int v78; // [rsp+73h] [rbp-225h]
  int v79; // [rsp+78h] [rbp-220h]
  __int64 v80; // [rsp+80h] [rbp-218h]
  __int64 v81; // [rsp+88h] [rbp-210h]
  HSTRING string; // [rsp+90h] [rbp-208h]
  __int128 v83; // [rsp+98h] [rbp-200h] BYREF
  struct BroadcastDVRActiveAppInfo *v84; // [rsp+A8h] [rbp-1F0h]
  struct IApplicationView *v85; // [rsp+B0h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v86[2]; // [rsp+B8h] [rbp-1E0h]
  std::_Ref_count_base *v87[2]; // [rsp+C8h] [rbp-1D0h]
  __int128 v88; // [rsp+D8h] [rbp-1C0h]
  struct IApplicationView *v89; // [rsp+E8h] [rbp-1B0h]
  __int128 v90; // [rsp+F0h] [rbp-1A8h]
  int v91; // [rsp+100h] [rbp-198h]
  int v92; // [rsp+108h] [rbp-190h]
  int v93; // [rsp+110h] [rbp-188h]
  __int64 v94; // [rsp+118h] [rbp-180h] BYREF
  std::_Ref_count_base *v95; // [rsp+120h] [rbp-178h]
  struct BroadcastDVRActiveAppInfo *v96; // [rsp+128h] [rbp-170h]
  struct BroadcastDVRActiveAppInfo *v97; // [rsp+130h] [rbp-168h]
  struct IApplicationView *v98; // [rsp+138h] [rbp-160h] BYREF
  char v99[8]; // [rsp+140h] [rbp-158h] BYREF
  std::_Ref_count_base *v100; // [rsp+148h] [rbp-150h]
  __int128 v101; // [rsp+150h] [rbp-148h]
  _QWORD v102[4]; // [rsp+160h] [rbp-138h] BYREF
  __int64 *v103; // [rsp+180h] [rbp-118h]
  __int64 v104; // [rsp+188h] [rbp-110h]
  wil::details::in1diag3 *v105; // [rsp+190h] [rbp-108h]
  const unsigned __int16 *StringRawBuffer; // [rsp+198h] [rbp-100h]
  __int64 v107; // [rsp+1A0h] [rbp-F8h]
  __int64 v108; // [rsp+1A8h] [rbp-F0h]
  struct IApplicationView *v109; // [rsp+1B0h] [rbp-E8h]
  __int64 v110; // [rsp+1B8h] [rbp-E0h]
  char *v111; // [rsp+1C0h] [rbp-D8h]
  char *v112; // [rsp+1C8h] [rbp-D0h]
  char *v113; // [rsp+1D0h] [rbp-C8h]
  __int64 *v114; // [rsp+1D8h] [rbp-C0h]
  __int64 v115; // [rsp+1E0h] [rbp-B8h]
  __int64 v116; // [rsp+1E8h] [rbp-B0h]
  volatile signed __int32 *v117; // [rsp+1F0h] [rbp-A8h]
  char *v118; // [rsp+1F8h] [rbp-A0h]
  __int64 v119; // [rsp+200h] [rbp-98h]
  __int64 *v120[3]; // [rsp+208h] [rbp-90h] BYREF
  char v121; // [rsp+220h] [rbp-78h] BYREF
  HSTRING v122; // [rsp+230h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v115 = -2LL;
  v74 = 0;
  v76 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)v65 = 0LL;
  hWnd = 0LL;
  v73 = 0LL;
  v64 = 0;
  if ( a3 != 7 && a3 )
  {
    if ( a3 == 9 )
    {
      if ( a2 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v65, (__int64 *)(a1 + 328));
        if ( (GetWindowLongW(*((HWND *)v65[0] + 1), -16) & 0x20000000) != 0 && *(_QWORD *)v65[0] )
        {
          v68 = (*((_DWORD *)v65[0] + 14) & 2) != 0;
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v65[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 3LL, v7);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 320));
        }
        else if ( !WindowsIsStringEmpty(*((HSTRING *)v65[0] + 6)) )
        {
          v8 = *((_QWORD *)v65[0] + 8);
          if ( v8 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, bool))(*(_QWORD *)v8 + 48LL))(
                   v8,
                   *(_QWORD *)v65[0],
                   2LL,
                   *((_QWORD *)v65[0] + 6),
                   *((_BYTE *)v65[0] + 19) == 0);
            if ( v9 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xD80,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v9);
          }
        }
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
      }
      if ( a2 == *(struct IApplicationView **)(a1 + 344) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
        {
          *(_BYTE *)(a1 + 501) = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        }
        v10 = *(_QWORD *)(a1 + 368);
        v11 = *(_QWORD *)(a1 + 344);
        if ( v10 != v11 )
        {
          if ( v11 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(a1 + 344));
            v10 = *(_QWORD *)(a1 + 368);
          }
          v94 = v10;
          *(_QWORD *)(a1 + 368) = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v94);
        }
        v12 = *(_QWORD *)(a1 + 360);
        v13 = *(_QWORD *)(a1 + 352);
        if ( v12 )
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
        v14 = *(volatile signed __int32 **)(a1 + 384);
        *(_QWORD *)(a1 + 384) = v12;
        *(_QWORD *)(a1 + 376) = v13;
        if ( v14 )
        {
          if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
            if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
          }
        }
        v15 = *(_QWORD *)(a1 + 344);
        if ( v15 )
        {
          *(_QWORD *)(a1 + 344) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v83 = 0LL;
        std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v83);
        v16 = *((_QWORD *)&v83 + 1);
        v17 = v83;
        v83 = 0uLL;
        v18 = *(volatile signed __int32 **)(a1 + 360);
        *(_QWORD *)(a1 + 360) = v16;
        *(_QWORD *)(a1 + 352) = v17;
        if ( v18 )
        {
          if ( _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
            if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
          }
        }
      }
    }
    else if ( a3 == 2 )
    {
      v19 = *(__int64 **)(a1 + 304);
      v20 = v19[1];
      v21 = v19;
      if ( *(_BYTE *)(v20 + 25) )
        goto LABEL_43;
      do
      {
        if ( *(_QWORD *)(v20 + 32) >= (unsigned __int64)a2 )
        {
          v21 = (__int64 *)v20;
          v20 = *(_QWORD *)v20;
        }
        else
        {
          v20 = *(_QWORD *)(v20 + 16);
        }
      }
      while ( !*(_BYTE *)(v20 + 25) );
      if ( v21 == v19 || (unsigned __int64)a2 < v21[4] )
LABEL_43:
        v21 = *(__int64 **)(a1 + 304);
      if ( v21 != v19 )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v65, v21 + 5);
        if ( *((_BYTE *)v65[0] + 20) )
          --*(_DWORD *)(a1 + 544);
        std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
          (_QWORD *)(a1 + 304),
          v120,
          v21);
        if ( *((_BYTE *)v65[0] + 16) )
        {
          v69 = (*((_DWORD *)v65[0] + 14) & 2) != 0;
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v22, v65[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v23);
          BroadcastDVRTraceProvider::GameExit();
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        }
        if ( a2 == *(struct IApplicationView **)(a1 + 320) )
        {
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 320));
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
        }
        if ( a2 == *(struct IApplicationView **)(a1 + 344) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
          {
            *(_BYTE *)(a1 + 501) = 0;
            BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
          }
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
            (__int64 *)(a1 + 368),
            (__int64 *)(a1 + 344));
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 344));
        }
      }
    }
LABEL_143:
    v63 = (volatile signed __int32 *)v65[1];
    if ( v65[1] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v65[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v63)(v63);
        if ( _InterlockedExchangeAdd(v63 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 8LL))(v63);
      }
    }
    if ( a2 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return;
  }
  v24 = *(__int64 **)(a1 + 304);
  v25 = v24[1];
  v26 = v24;
  if ( !*(_BYTE *)(v25 + 25) )
  {
    do
    {
      if ( *(_QWORD *)(v25 + 32) >= (unsigned __int64)a2 )
      {
        v26 = (__int64 *)v25;
        v25 = *(_QWORD *)v25;
      }
      else
      {
        v25 = *(_QWORD *)(v25 + 16);
      }
    }
    while ( !*(_BYTE *)(v25 + 25) );
    if ( v26 != v24 && (unsigned __int64)a2 >= v26[4] )
    {
      v120[1] = v26;
      v27 = (volatile signed __int32 *)v26[6];
      v28 = (struct BroadcastDVRActiveAppInfo *)v26[5];
      if ( v27 )
        _InterlockedIncrement(v27 + 2);
      v29 = v65[1];
      v65[1] = (struct BroadcastDVRActiveAppInfo *)v27;
      v65[0] = v28;
      if ( v29 )
      {
        std::_Ref_count_base::_Decref(v29);
        v28 = v65[0];
      }
      if ( (*((_BYTE *)v28 + 56) & 1) == 0 && *(_QWORD *)v28 )
        goto LABEL_109;
      v30 = *((_BYTE *)v28 + 16);
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        a2,
        (struct BroadcastDVRActiveAppInfo *)((char *)v28 + 16),
        &v64,
        &hWnd,
        &v73);
      *(_QWORD *)v65[0] = hWnd;
      v31 = (BroadcastDVRComponent *)v73;
      *((_QWORD *)v65[0] + 1) = v73;
      v32 = v65[0];
      if ( !*((_BYTE *)v65[0] + 16) && v30 )
      {
        v70 = (*((_DWORD *)v65[0] + 14) & 2) != 0;
        BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v31, v65[0]);
        *(_BYTE *)(v33 + 16) = 1;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v65[0]);
        *((_BYTE *)v65[0] + 16) = 0;
        BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 0);
        v32 = v65[0];
      }
      *((_DWORD *)v32 + 14) ^= (*((_DWORD *)v32 + 14) ^ (4 * v64)) & 4;
LABEL_108:
      v28 = v65[0];
LABEL_109:
      *((_DWORD *)v28 + 14) &= ~1u;
      v89 = a2;
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v90 = 0LL;
      v48 = v65[1];
      v49 = v65[0];
      if ( v65[1] )
        _InterlockedIncrement((volatile signed __int32 *)v65[1] + 2);
      *((_QWORD *)&v90 + 1) = v48;
      *(_QWORD *)&v90 = v49;
      v89 = 0LL;
      v50 = *(_QWORD *)(a1 + 344);
      *(_QWORD *)(a1 + 344) = a2;
      if ( v50 )
      {
        v110 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v90 = 0uLL;
      v117 = *(volatile signed __int32 **)(a1 + 360);
      v51 = v117;
      *(_QWORD *)(a1 + 360) = v48;
      v116 = *(_QWORD *)(a1 + 352);
      *(_QWORD *)(a1 + 352) = v49;
      if ( v51 )
      {
        if ( _InterlockedExchangeAdd(v51 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v51)(v51);
          if ( _InterlockedExchangeAdd(v51 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 8LL))(v51);
        }
      }
      v52 = v65[0];
      v53 = (*((_DWORD *)v65[0] + 14) & 4) != 0;
      if ( *(_BYTE *)(a1 + 501) != v53 )
      {
        *(_BYTE *)(a1 + 501) = v53;
        BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        v52 = v65[0];
      }
      if ( *((_BYTE *)v52 + 16) )
      {
        BroadcastDVRComponent::OnApplicationViewChangedGameMode(a1, a2, a3);
        v98 = a2;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v98);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v99, v65);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          a1 + 320,
          &v98);
        if ( v100 )
          std::_Ref_count_base::_Decref(v100);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v98);
        v54 = v65[0];
        if ( *(_QWORD *)v65[0] )
        {
          v67 = (*((_DWORD *)v65[0] + 14) & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v55, v65[0]);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v65[0]);
          v54 = v65[0];
          if ( v67 )
          {
            *((_DWORD *)v65[0] + 14) |= 2u;
            v54 = v65[0];
          }
        }
        if ( (*((_BYTE *)v54 + 56) & 4) == 0 )
          BroadcastDVRComponent::NotifyGameFocusChanged((BroadcastDVRComponent *)a1, 1);
      }
      else
      {
        v56 = *(_QWORD *)(a1 + 272);
        if ( v56 )
        {
          *(_QWORD *)&v88 = a1;
          WORD4(v88) = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareSink,Microsoft::WRL::FtmBase>::InternalAddRef(v56);
          v57 = v88;
          v101 = v88;
          v58 = v56;
          v102[0] = v56;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::AddRef(v56);
          *(_QWORD *)&v88 = 0LL;
          v59 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v60 = v59;
          v61 = 0LL;
          if ( v59 )
          {
            v59[3] = 1;
            *(_QWORD *)v59 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_OWORD *)v60 + 1) = v57;
            *((_QWORD *)v60 + 4) = 0LL;
            if ( v60 + 8 != (_DWORD *)v102 )
            {
              *((_QWORD *)v60 + 4) = v56;
              v58 = 0LL;
              v102[0] = 0LL;
            }
            *(_QWORD *)v60 = &off_180451D20;
            v61 = v60;
          }
          SHTaskPoolQueueTask(3LL, 0LL, 0LL);
          if ( v61 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v61 + 16LL))(v61);
          if ( v58 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::CloakedIid<IAgileObject>,Microsoft::WRL::FtmBase>::Release(v58);
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v56 + 44), v62) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v56 + 24LL))(v56, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
      }
      goto LABEL_143;
    }
  }
  v119 = *(_QWORD *)(a1 + 304);
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0LL;
  v81 = 0LL;
  string = 0LL;
  BroadcastDVRComponent::EvaluateIfViewIsGame(
    (BroadcastDVRComponent *)a1,
    a2,
    (struct GameConfigInfo *)&v77,
    &v64,
    &hWnd,
    &v73);
  v66 = 1;
  v34 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v35 = (__int64 *)operator new(0x58uLL);
  v36 = v35;
  v114 = v35;
  if ( v35 )
  {
    *v35 = (__int64)&std::_Ref_count_base::`vftable';
    *((_DWORD *)v35 + 2) = 1;
    *((_DWORD *)v35 + 3) = 1;
    *v35 = (__int64)&std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::`vftable';
    v113 = (char *)(v35 + 2);
    *((_OWORD *)v35 + 1) = 0LL;
    *((_OWORD *)v35 + 2) = 0LL;
    *((_OWORD *)v35 + 3) = 0LL;
    *((_OWORD *)v35 + 4) = 0LL;
    v35[10] = 0LL;
    v112 = (char *)(v35 + 4);
    *((_BYTE *)v35 + 32) = 0;
    *((_BYTE *)v35 + 33) = 0;
    *((_BYTE *)v35 + 35) = 0;
    *((_BYTE *)v35 + 36) = 0;
    *((_BYTE *)v35 + 37) = 0;
    *((_BYTE *)v35 + 38) = 0;
    *((_DWORD *)v35 + 10) = 0;
    v35[6] = 0LL;
    *((_DWORD *)v35 + 14) = 0;
    *((_DWORD *)v35 + 15) = 0;
    v111 = (char *)(v35 + 8);
    v35[8] = 0LL;
    v118 = (char *)(v35 + 10);
    v35[10] = 0LL;
  }
  else
  {
    v36 = 0LL;
  }
  v120[2] = v36;
  v87[1] = 0LL;
  v87[0] = 0LL;
  v37 = v65[1];
  v97 = v65[1];
  v65[1] = (struct BroadcastDVRActiveAppInfo *)v36;
  v102[1] = v36 + 2;
  v96 = v65[0];
  v65[0] = (struct BroadcastDVRActiveAppInfo *)(v36 + 2);
  if ( v97 )
    std::_Ref_count_base::_Decref(v37);
  v74 = 0;
  if ( v87[1] )
    std::_Ref_count_base::_Decref(v87[1]);
  *(_QWORD *)v65[0] = v34;
  v38 = v73;
  *((_QWORD *)v65[0] + 1) = v73;
  v39 = GameConfigInfo::CopyTo((GameConfigInfo *)&v77, (struct BroadcastDVRActiveAppInfo *)((char *)v65[0] + 16));
  v91 = v39;
  if ( v39 >= 0 )
  {
    *((_DWORD *)v65[0] + 14) ^= (*((_DWORD *)v65[0] + 14) ^ (4 * v64)) & 4;
    *((_DWORD *)v65[0] + 14) &= ~2u;
    *((_DWORD *)v65[0] + 14) ^= (*((_DWORD *)v65[0] + 14) ^ (32 * *(unsigned __int8 *)(a1 + 531))) & 0x20;
    *((_DWORD *)v65[0] + 14) ^= (*((_DWORD *)v65[0] + 14) ^ (*(unsigned __int8 *)(a1 + 532) << 6)) & 0x40;
    *((_DWORD *)v65[0] + 14) ^= (*((_DWORD *)v65[0] + 14) ^ (8 * *(unsigned __int8 *)(a1 + 529))) & 8;
    *((_DWORD *)v65[0] + 14) ^= (*((_DWORD *)v65[0] + 14) ^ (16 * *(unsigned __int8 *)(a1 + 530))) & 0x10;
    *((_DWORD *)v65[0] + 14) |= 0x80u;
    v40 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)a1 + 112LL))(a1, dwProcessId, &v66);
    v92 = v40;
    v102[2] = retaddr;
    if ( v40 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF0,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v40);
    *((_DWORD *)v65[0] + 14) = (v66 != 0 ? 0x80 : 0) | *((_DWORD *)v65[0] + 14) & 0xFFFFFF7F;
    *((_DWORD *)v65[0] + 15) = 0;
    v41 = v65[0];
    if ( *((_BYTE *)v65[0] + 16) )
    {
      if ( !WindowsIsStringEmpty(*((HSTRING *)v65[0] + 6)) )
      {
        v42 = (char *)v65[0] + 64;
        v102[3] = (char *)v65[0] + 64;
        v103 = (__int64 *)Windows::Internal::StringReference::StringReference(
                            &v122,
                            L"Windows.Gaming.GameBar.PresenceServer.Internal.PresenceWriter");
        v104 = *v103;
        v43 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter>>(
                v104,
                v42);
        v93 = v43;
        v105 = retaddr;
        if ( v43 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCFA,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v43);
      }
      v41 = v65[0];
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)v41 + 6), 0LL);
    GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
      v34,
      v38,
      *((_BYTE *)v65[0] + 16),
      *((_BYTE *)v65[0] + 17),
      v64,
      StringRawBuffer);
    v44 = v65[0];
    if ( *((_BYTE *)v65[0] + 20) )
    {
      ++*(_DWORD *)(a1 + 544);
      if ( *(_BYTE *)(a1 + 528) )
      {
        v71 = (*((_DWORD *)v44 + 14) & 2) != 0;
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 32LL, v44);
        v44 = v65[0];
      }
    }
    v85 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v44 = v65[0];
    }
    *(_OWORD *)v86 = 0LL;
    v45 = v65[1];
    v84 = v65[1];
    v95 = v44;
    if ( v65[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v65[1] + 2);
      if ( v86[1] )
        std::_Ref_count_base::_Decref(v86[1]);
      v45 = v84;
    }
    v86[1] = v45;
    v86[0] = v95;
    v107 = a1 + 304;
    v108 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>>(
             a1 + 304,
             &v85);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>,void *> *>(
      a1 + 304,
      (unsigned int)&v121,
      v46,
      v108 + 32,
      v108);
    if ( v86[1] )
      std::_Ref_count_base::_Decref(v86[1]);
    v47 = v85;
    v109 = v85;
    if ( v85 )
    {
      v85 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_108;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCE1,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v39);
  if ( string )
    WindowsDeleteString(string);
  if ( v65[1] )
    std::_Ref_count_base::_Decref(v65[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
}
