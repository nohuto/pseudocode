/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UAGJIPAE@Z @ 0x100B7860
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall BroadcastDVRComponent::GetCapturingEnabledForProcess(int **this, unsigned int a2, bool *a3)
{
  BroadcastDVRComponent *v3; // ecx
  int v4; // eax
  volatile signed __int32 *v5; // esi
  int v6; // ebx
  int v7; // eax
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  int v12; // [esp+18h] [ebp-14h] BYREF
  DWORD dwProcessId[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  if ( a3 )
  {
    v3 = (BroadcastDVRComponent *)this;
    *a3 = 1;
    v4 = *this[42];
    v12 = v4;
    while ( v4 != *((_DWORD *)v3 + 42) )
    {
      v5 = *(volatile signed __int32 **)(v4 + 24);
      v6 = *(_DWORD *)(v4 + 20);
      if ( v5 )
        _InterlockedIncrement(v5 + 1);
      v14 = 0;
      dwProcessId[0] = 0;
      GetWindowThreadProcessId(*(HWND *)v6, dwProcessId);
      if ( a2 == dwProcessId[0] )
      {
        v7 = *(_DWORD *)(v6 + 48);
        v14 = -1;
        *a3 = (v7 & 0x80) != 0;
        if ( v5 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
        return 0;
      }
      v14 = -1;
      if ( v5 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v12);
      v4 = v12;
      v3 = (BroadcastDVRComponent *)this;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x80004003,
      v9,
      v10,
      v11);
    return -2147467261;
  }
}
