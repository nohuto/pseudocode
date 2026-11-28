/*
 * XREFs of ?GetCapturingDisabledForAnyProcess@BroadcastDVRComponent@@UAGJPAE@Z @ 0x101DA350
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall BroadcastDVRComponent::GetCapturingDisabledForAnyProcess(
        BroadcastDVRComponent *this,
        unsigned __int8 *a2)
{
  int v3; // eax
  volatile signed __int32 *v4; // ecx
  int v5; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( a2 )
  {
    *a2 = 0;
    v3 = **((_DWORD **)this + 42);
    v9 = v3;
    while ( v3 != *((_DWORD *)this + 42) )
    {
      v4 = *(volatile signed __int32 **)(v3 + 24);
      v5 = *(_DWORD *)(v3 + 20);
      if ( v4 )
        _InterlockedIncrement(v4 + 1);
      if ( *(char *)(v5 + 48) >= 0 )
      {
        *a2 = 1;
        if ( v4 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
        return 0;
      }
      if ( v4 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v9);
      v3 = v9;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      578,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x80004003,
      v6,
      v7,
      v8);
    return -2147467261;
  }
}
