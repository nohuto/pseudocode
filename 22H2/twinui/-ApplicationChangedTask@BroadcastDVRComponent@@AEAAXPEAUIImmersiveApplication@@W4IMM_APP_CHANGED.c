/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180051B58
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___::Run @ 0x180051B40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d9789bb2175b1fa91a59323fd187f28___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU?$pair@$$T$$T@1@@Z @ 0x18002A594 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002A6C0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002C508 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002C548 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180071DF0 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180072368 (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180177CC8 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x180179F2C (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRA_ea_180179F2C.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017BAFC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E00C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801805CC (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::ApplicationChangedTask(__int64 a1, __int64 a2, int a3)
{
  __int64 *v5; // r13
  __int64 v6; // r15
  struct IApplicationView *v7; // rdi
  volatile signed __int32 *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  BroadcastDVRComponent *v13; // rcx
  __int64 *v14; // rbx
  __int64 v15; // rdi
  BroadcastDVRComponent *v16; // rcx
  struct BroadcastDVRActiveAppInfo *v17; // r14
  __int64 **v18; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  struct BroadcastDVRActiveAppInfo *v21; // rbx
  __int64 v22; // [rsp+38h] [rbp-49h] BYREF
  __int64 v23; // [rsp+40h] [rbp-41h] BYREF
  struct IApplicationView *v24; // [rsp+48h] [rbp-39h] BYREF
  __int64 v25; // [rsp+50h] [rbp-31h] BYREF
  int v26; // [rsp+58h] [rbp-29h] BYREF
  struct BroadcastDVRActiveAppInfo *v27[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-9h] BYREF
  struct IApplicationView *v30; // [rsp+80h] [rbp-1h] BYREF
  _BYTE v31[8]; // [rsp+88h] [rbp+7h] BYREF
  std::_Ref_count_base *v32; // [rsp+90h] [rbp+Fh]
  __int64 v33; // [rsp+98h] [rbp+17h]
  __int64 *v34; // [rsp+A0h] [rbp+1Fh] BYREF
  bool v35; // [rsp+E8h] [rbp+67h]
  int v37; // [rsp+100h] [rbp+7Fh] BYREF

  v33 = -2LL;
  v25 = 0LL;
  v23 = 0LL;
  v5 = (__int64 *)(a1 + 344);
  v6 = *(_QWORD *)(a1 + 344);
  v7 = (struct IApplicationView *)v6;
  v24 = (struct IApplicationView *)v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_OWORD *)v27 = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 360);
  v9 = *(_QWORD *)(a1 + 352);
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v7 = v24;
  }
  v27[1] = (struct BroadcastDVRActiveAppInfo *)v8;
  v27[0] = (struct BroadcastDVRActiveAppInfo *)v9;
  v37 = 0;
  if ( v6
    && (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v7)(
         v7,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v25) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, &v23) >= 0
    && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v23 + 104LL))(v23, a2, &v37) >= 0
    && v37 )
  {
    if ( a3 == 8 )
    {
      v28 = 0LL;
      v22 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v22) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v28) >= 0
        && v9
        && v28 != *(_QWORD *)v9 )
      {
        *(_QWORD *)v9 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
               a2,
               5LL,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v22) >= 0 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 32LL))(v22, &v29);
          *(_QWORD *)(v9 + 8) = v29;
        }
        if ( *(_BYTE *)(v9 + 16) )
        {
          v30 = v7;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v30);
          std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(v31, v27);
          std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
            a1 + 320,
            &v30);
          if ( v32 )
            std::_Ref_count_base::_Decref(v32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          v35 = (*(_DWORD *)(v9 + 56) & 2) != 0;
          BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 1, 0);
          BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v13, (struct BroadcastDVRActiveAppInfo *)v9);
          BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v9);
          if ( v35 )
            *(_DWORD *)(v9 + 56) |= 2u;
          BroadcastDVRComponent::EvaluateAppForGameMode(
            (BroadcastDVRComponent *)a1,
            v7,
            (struct BroadcastDVRActiveAppInfo *)v9);
        }
      }
      v10 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    else if ( a3 == 6 )
    {
      v14 = **(__int64 ***)(a1 + 304);
      while ( 1 )
      {
        if ( v14 == *(__int64 **)(a1 + 304) )
        {
          v7 = v24;
          goto LABEL_17;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v24, v14 + 4);
        if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v24, &v25) >= 0 )
        {
          v26 = 0;
          v15 = v25;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v23) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v23 + 104LL))(v23, a2, &v26) >= 0
            && v26 )
          {
            break;
          }
        }
        if ( !*((_BYTE *)v14 + 25) )
        {
          v18 = (__int64 **)v14[2];
          if ( *((_BYTE *)v18 + 25) )
          {
            for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25) && v14 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v14 = i;
            v14 = i;
          }
          else
          {
            v14 = (__int64 *)v14[2];
            for ( j = *v18; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v14 = j;
          }
        }
      }
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(v27, v14 + 5);
      v17 = v27[0];
      if ( *(_QWORD *)v27[0] && (*((_BYTE *)v27[0] + 16) || (*((_BYTE *)v27[0] + 56) & 2) != 0) )
      {
        BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v16, v27[0]);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 1LL, v17);
      }
      v7 = v24;
      if ( v24 == *(struct IApplicationView **)(a1 + 320) )
      {
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>((__int64 *)(a1 + 320));
        BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)a1, 0, 0);
      }
      if ( v7 == (struct IApplicationView *)*v5 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 352) + 56LL) & 4) != 0 && *(_BYTE *)(a1 + 501) )
        {
          *(_BYTE *)(a1 + 501) = 0;
          BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)a1);
        }
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(v5);
      }
      if ( *((_BYTE *)v17 + 20) )
        --*(_DWORD *)(a1 + 544);
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        (_QWORD *)(a1 + 304),
        &v34,
        v14);
      v8 = (volatile signed __int32 *)v27[1];
    }
  }
LABEL_17:
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      v21 = v27[1];
      (**(void (__fastcall ***)(struct BroadcastDVRActiveAppInfo *))v27[1])(v27[1]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v21 + 3) )
        (*(void (__fastcall **)(struct BroadcastDVRActiveAppInfo *))(*(_QWORD *)v27[1] + 8LL))(v27[1]);
    }
    v7 = v24;
  }
  if ( v7 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v11 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
