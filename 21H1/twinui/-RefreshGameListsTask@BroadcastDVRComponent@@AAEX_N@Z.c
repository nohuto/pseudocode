/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x10124F51
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b52fa11bd69eacbfa98017c059a0092___::Run @ 0x10124F40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0b52fa11bd69eacbfa98017c059a0092___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SGX_N0@Z @ 0x10124FF2 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SGX_N0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 */

void __thiscall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, bool a2)
{
  struct IApplicationView *v3; // esi
  volatile signed __int32 *v4; // eax
  HWND *v5; // edi
  HWND v6; // eax
  char v7; // bl
  HWND v8; // ecx
  HWND v9; // eax
  bool v10; // [esp+0h] [ebp-3Ch]
  bool v11; // [esp+4h] [ebp-38h]
  std::_Ref_count_base *v12; // [esp+18h] [ebp-24h]
  struct IApplicationView *v14; // [esp+20h] [ebp-1Ch] BYREF
  HWND v15; // [esp+24h] [ebp-18h] BYREF
  HWND v16; // [esp+28h] [ebp-14h] BYREF
  bool v17; // [esp+2Fh] [ebp-Dh] BYREF
  int v18; // [esp+38h] [ebp-4h]

  v3 = (struct IApplicationView *)*((_DWORD *)this + 47);
  v14 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v14);
  v18 = 0;
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v5 = (HWND *)*((_DWORD *)this + 48);
  v12 = (std::_Ref_count_base *)v4;
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  LOBYTE(v18) = 1;
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v10, v11);
  v6 = (HWND)**((_DWORD **)this + 42);
  v16 = v6;
  while ( v6 != *((HWND *)this + 42) )
  {
    *(_DWORD *)(*((_DWORD *)v6 + 5) + 48) |= 1u;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++((int *)&v16);
    v6 = v16;
  }
  if ( v3 )
  {
    v17 = 0;
    v16 = 0;
    v15 = 0;
    v7 = *((_BYTE *)v5 + 8);
    BroadcastDVRComponent::EvaluateIfViewIsGame(this, v3, (struct GameConfigInfo *)(v5 + 2), &v17, &v16, &v15);
    v5[12] = (HWND)(((unsigned int)v5[12] ^ (4 * v17)) & 4 ^ (unsigned int)v5[12]);
    if ( (*((_BYTE *)v5 + 8) == 0) == v7 )
    {
      v8 = v16;
      v9 = v15;
      *v5 = v16;
      v5[1] = v9;
      v5[12] = (HWND)((unsigned int)v5[12] & 0xFFFFFFFE);
      if ( *((_BYTE *)v5 + 8) )
        BroadcastDVRComponent::OnAddRemoveGameTask(this, v8, 1, 5, 0);
      else
        BroadcastDVRComponent::OnAddRemoveGameTask(this, v8, 0, 0, 0);
    }
  }
  LOBYTE(v18) = 0;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
}
