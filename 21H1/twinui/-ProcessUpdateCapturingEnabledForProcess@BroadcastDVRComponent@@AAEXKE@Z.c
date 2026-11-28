/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AAEXKE@Z @ 0x101DCA7B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42fbf7510d082b9786351cff0796a1d4___::Run @ 0x101DCBC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_42fbf7510d082b9786351cff0796a1d4___--Run.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  int v4; // eax
  volatile signed __int32 *v5; // esi
  int v6; // edi
  int v7; // [esp+18h] [ebp-14h] BYREF
  DWORD dwProcessId[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v4 = **((_DWORD **)this + 42);
  v7 = v4;
  while ( v4 != *((_DWORD *)this + 42) )
  {
    v5 = *(volatile signed __int32 **)(v4 + 24);
    v6 = *(_DWORD *)(v4 + 20);
    if ( v5 )
      _InterlockedIncrement(v5 + 1);
    v9 = 0;
    dwProcessId[0] = 0;
    GetWindowThreadProcessId(*(HWND *)v6, dwProcessId);
    if ( a2 == dwProcessId[0] )
      *(_DWORD *)(v6 + 48) = *(_DWORD *)(v6 + 48) & 0xFFFFFF7F | (a3 != 0 ? 0x80 : 0);
    v9 = -1;
    if ( v5 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v7);
    v4 = v7;
  }
}
