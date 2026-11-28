/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x10124F51 (-RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b___::Run @ 0x101DCC80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91c265a6e07cee0323f02324e007647b___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AAEXPAUBroadcastDVRActiveAppInfo@@@Z @ 0x100BA142 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AAEXPAUBr.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QAEAAU01@$$QAU01@@Z @ 0x101D87C8 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRAc_ea_101D87C8.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z @ 0x101D92A5 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 */

void __thiscall BroadcastDVRComponent::OnAddRemoveGameTask(int this, int a2, char a3, int a4, char a5)
{
  int v6; // ecx
  volatile signed __int32 *v7; // eax
  int v8; // esi
  struct BroadcastDVRActiveAppInfo *v9; // edi
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  char v13; // dl
  std::_Ref_count_base *v14; // esi
  int v15; // [esp+10h] [ebp-38h] BYREF
  struct BroadcastDVRActiveAppInfo *v16; // [esp+14h] [ebp-34h]
  std::_Ref_count_base *v17; // [esp+18h] [ebp-30h]
  int v18; // [esp+1Ch] [ebp-2Ch]
  volatile signed __int32 *v19; // [esp+20h] [ebp-28h]
  struct BroadcastDVRActiveAppInfo *v20; // [esp+24h] [ebp-24h] BYREF
  std::_Ref_count_base *v21; // [esp+28h] [ebp-20h]
  std::_Ref_count_base *v22; // [esp+2Ch] [ebp-1Ch]
  unsigned int i; // [esp+30h] [ebp-18h] BYREF
  int v24; // [esp+34h] [ebp-14h] BYREF
  _BYTE v25[9]; // [esp+3Bh] [ebp-Dh] BYREF
  int v26; // [esp+44h] [ebp-4h]

  v20 = 0;
  v21 = 0;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(&v20, this);
  v26 = 1;
  v24 = 0;
  v6 = *(_DWORD *)(this + 192);
  v18 = 0;
  v19 = 0;
  v7 = *(volatile signed __int32 **)(this + 196);
  v22 = (std::_Ref_count_base *)v7;
  if ( v7 )
    _InterlockedIncrement(v7 + 1);
  v19 = v7;
  v18 = v6;
  LOBYTE(v26) = 2;
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(a2, a4);
  v8 = **(_DWORD **)(this + 168);
  for ( i = v8; ; v8 = i )
  {
    if ( v8 == *(_DWORD *)(this + 168) )
      goto LABEL_18;
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v20, (int *)(v8 + 20));
    v9 = v20;
    if ( *(_DWORD *)v20 == a2 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++((int *)&i);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v24, (int *)(v8 + 16));
  *((_BYTE *)v9 + 8) = a3 != 0;
  *((_DWORD *)v9 + 12) ^= (*((_DWORD *)v9 + 12) ^ (32 * *(unsigned __int8 *)(this + 295))) & 0x20;
  v10 = *((_DWORD *)v9 + 12) ^ (*((_DWORD *)v9 + 12) ^ (*(unsigned __int8 *)(this + 296) << 6)) & 0x40;
  *((_DWORD *)v9 + 12) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(8 * *(_BYTE *)(this + 293))) & 8;
  *((_DWORD *)v9 + 12) = v11;
  v12 = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(this + 294))) & 0x10;
  *((_DWORD *)v9 + 12) = v12;
  *((_DWORD *)v9 + 13) = 0;
  v25[0] = (v12 & 2) != 0;
  i = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo((BroadcastDVRComponent *)v11, v9);
  if ( !v13 )
  {
LABEL_18:
    v14 = v21;
    goto LABEL_19;
  }
  v15 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
  v16 = 0;
  v17 = 0;
  v14 = v21;
  if ( v21 )
    _InterlockedIncrement((volatile signed __int32 *)v21 + 1);
  v17 = v14;
  v16 = v9;
  LOBYTE(v26) = 3;
  std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
    (int *)(this + 176),
    &v15);
  LOBYTE(v26) = 4;
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  LOBYTE(v26) = 2;
  if ( *(_BYTE *)(this + 277) )
  {
    BroadcastDVRComponent::SendShellNotificationToDVR2(this, 2, v9, i, 0, v25);
    if ( v25[0] )
      *((_DWORD *)v9 + 12) ^= (*((_DWORD *)v9 + 12) ^ (2 * v25[0])) & 2;
  }
  if ( a5 )
  {
    BroadcastDVRComponent::SendShellNotificationToDVR2(this, a4, v9, i, 0, v25);
    if ( v25[0] )
      *((_DWORD *)v9 + 12) ^= (*((_DWORD *)v9 + 12) ^ (2 * v25[0])) & 2;
  }
LABEL_19:
  LOBYTE(v26) = 1;
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  LOBYTE(v26) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v26 = -1;
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
}
