/*
 * XREFs of ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___::Run @ 0x100B3320 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c25f7ee54da46a8ec60c5dab36828450___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ??$?4$$T$$T@?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU?$pair@$$T$$T@1@@Z @ 0x100AB1A1 (--$-4$$T$$T@-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiv.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x100B4EF3 (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroad.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D (-RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A (-NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU01@@Z @ 0x101D87C8 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRAc_ea_101D87C8.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 */

int __thiscall BroadcastDVRComponent::ApplicationChangedTask(int this, int a2, int a3)
{
  struct IApplicationView *v4; // esi
  std::_Ref_count_base *v5; // edi
  struct BroadcastDVRActiveAppInfo *v6; // eax
  int v8; // edi
  struct BroadcastDVRActiveAppInfo *v9; // edi
  std::_Ref_count_base *v10; // eax
  bool v11; // zf
  BroadcastDVRComponent *v12; // ecx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  _DWORD *v14; // eax
  int v15; // esi
  int v16; // edi
  BroadcastDVRComponent *v17; // ecx
  struct BroadcastDVRActiveAppInfo *v18; // edi
  unsigned int v19; // eax
  int *v20; // ecx
  struct IApplicationView *v21; // [esp+10h] [ebp-48h] BYREF
  struct BroadcastDVRActiveAppInfo *v22; // [esp+14h] [ebp-44h]
  std::_Ref_count_base *v23; // [esp+18h] [ebp-40h]
  struct BroadcastDVRActiveAppInfo *v24; // [esp+1Ch] [ebp-3Ch] BYREF
  std::_Ref_count_base *v25; // [esp+20h] [ebp-38h]
  int v26; // [esp+24h] [ebp-34h] BYREF
  int v27; // [esp+28h] [ebp-30h] BYREF
  int v28; // [esp+2Ch] [ebp-2Ch] BYREF
  struct BroadcastDVRActiveAppInfo *v29; // [esp+30h] [ebp-28h]
  int v30; // [esp+34h] [ebp-24h] BYREF
  int v31; // [esp+38h] [ebp-20h] BYREF
  struct IApplicationView *v32; // [esp+3Ch] [ebp-1Ch] BYREF
  int v33; // [esp+40h] [ebp-18h] BYREF
  std::_Ref_count_base *v34; // [esp+44h] [ebp-14h]
  _BYTE v35[9]; // [esp+4Bh] [ebp-Dh] BYREF
  int v36; // [esp+54h] [ebp-4h]

  v30 = 0;
  v36 = 1;
  v31 = 0;
  v4 = *(struct IApplicationView **)(this + 188);
  v32 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v32);
  LOBYTE(v36) = 2;
  v34 = *(std::_Ref_count_base **)(this + 196);
  v5 = v34;
  v6 = *(struct BroadcastDVRActiveAppInfo **)(this + 192);
  v24 = 0;
  v25 = 0;
  v29 = v6;
  if ( v34 )
    _InterlockedIncrement((volatile signed __int32 *)v34 + 1);
  v25 = v5;
  v24 = v6;
  LOBYTE(v36) = 3;
  v28 = 0;
  if ( v4 && Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v32, &v30) >= 0 )
  {
    v8 = v30;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 12))(*(_DWORD *)(*(_DWORD *)v8 + 12), v8, &v31) >= 0
      && (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v31 + 52))(
           *(_DWORD *)(*(_DWORD *)v31 + 52),
           v31,
           a2,
           &v28) >= 0
      && v28 )
    {
      if ( a3 == 8 )
      {
        v27 = 0;
        v33 = 0;
        LOBYTE(v36) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
        if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               1,
               &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v33) >= 0
          && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v33 + 16))(
               *(_DWORD *)(*(_DWORD *)v33 + 16),
               v33,
               &v27) >= 0
          && v29
          && v27 != *(_DWORD *)v29 )
        {
          *(_DWORD *)v29 = v27;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
          if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 5,
                 &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 &v33) < 0 )
          {
            v9 = v29;
          }
          else
          {
            v26 = 0;
            (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v33 + 16))(
              *(_DWORD *)(*(_DWORD *)v33 + 16),
              v33,
              &v26);
            v9 = v29;
            *((_DWORD *)v29 + 1) = v26;
          }
          if ( *((_BYTE *)v9 + 8) )
          {
            v21 = v4;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v21);
            v22 = 0;
            v23 = 0;
            v10 = v34;
            if ( v34 )
              _InterlockedIncrement((volatile signed __int32 *)v34 + 1);
            v23 = v10;
            v22 = v9;
            LOBYTE(v36) = 5;
            std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(&v21);
            LOBYTE(v36) = 6;
            if ( v23 )
              std::_Ref_count_base::_Decref(v23);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
            LOBYTE(v36) = 4;
            v11 = *((_BYTE *)v9 + 8) == 0;
            v35[0] = (*((_DWORD *)v9 + 12) & 2) != 0;
            if ( v11 || (v11 = (*((_BYTE *)v9 + 48) & 2) == 0, LOBYTE(v26) = 1, !v11) )
              LOBYTE(v26) = 0;
            BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)this, 1, 0);
            AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v12, v9);
            BroadcastDVRComponent::SendShellNotificationToDVR2(this, 2, v9, AppNotificationFlagsFromAppInfo, v26, v35);
            if ( v35[0] )
              *((_DWORD *)v9 + 12) |= 2u;
            BroadcastDVRComponent::EvaluateAppForGameMode((BroadcastDVRComponent *)this, v4, v9);
          }
        }
        LOBYTE(v36) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      }
      else if ( a3 == 6 )
      {
        v14 = (_DWORD *)(this + 168);
        v15 = **(_DWORD **)(this + 168);
        v27 = v15;
        while ( v15 != *v14 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v32, (int *)(v15 + 16));
          if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v32, &v30) >= 0 )
          {
            v26 = 0;
            v16 = v30;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
            if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 12))(
                   *(_DWORD *)(*(_DWORD *)v16 + 12),
                   v16,
                   &v31) >= 0
              && (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v31 + 52))(
                   *(_DWORD *)(*(_DWORD *)v31 + 52),
                   v31,
                   a2,
                   &v26) >= 0
              && v26 )
            {
              std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v24, (int *)(v15 + 20));
              v18 = v24;
              if ( *(_DWORD *)v24 && (*((_BYTE *)v24 + 8) || (*((_BYTE *)v24 + 48) & 2) != 0) )
              {
                v35[0] = (*((_DWORD *)v24 + 12) & 2) != 0;
                v19 = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v17, v24);
                BroadcastDVRComponent::SendShellNotificationToDVR2(this, 1, v18, v19, 0, v35);
              }
              v20 = (int *)(this + 176);
              if ( v32 == *(struct IApplicationView **)(this + 176) )
              {
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                  v20,
                  this + 176);
                BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)this, 0, 0);
              }
              if ( v32 == *(struct IApplicationView **)(this + 188) )
              {
                if ( (*(_BYTE *)(*(_DWORD *)(this + 192) + 48) & 4) != 0 && *(_BYTE *)(this + 269) )
                {
                  *(_BYTE *)(this + 269) = 0;
                  BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)this);
                }
                std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=<std::nullptr_t,std::nullptr_t>(
                  (int *)(this + 188),
                  (int)v20);
              }
              if ( *((_BYTE *)v18 + 12) )
                --*(_DWORD *)(this + 308);
              std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
                &v27,
                v15);
              v5 = v25;
              goto LABEL_4;
            }
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v27);
          v15 = v27;
          v14 = (_DWORD *)(this + 168);
        }
      }
    }
    v5 = v34;
  }
LABEL_4:
  LOBYTE(v36) = 2;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  LOBYTE(v36) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
  LOBYTE(v36) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  v36 = -1;
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
}
