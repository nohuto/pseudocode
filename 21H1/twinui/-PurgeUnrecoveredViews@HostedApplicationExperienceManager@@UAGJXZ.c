/*
 * XREFs of ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UAGJXZ @ 0x100F5220
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@@std@@@std@@QAEPAU?$_Tree_node@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@PAX@2@XZ @ 0x100EFC63 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$unique_ptr@VSmartCookie@@U-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x100F549C (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QAEXXZ @ 0x100F54D4 (-clear@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 */

int __stdcall HostedApplicationExperienceManager::PurgeUnrecoveredViews(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // edx
  _DWORD *Ptr; // esi
  PVOID v3; // ecx
  _DWORD *v4; // eax
  int v5; // ecx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-38h]
  const char *v9; // [esp+4h] [ebp-34h]
  int v10; // [esp+8h] [ebp-30h]
  _DWORD *v11; // [esp+14h] [ebp-24h] BYREF
  void *v12; // [esp+18h] [ebp-20h]
  char v13[4]; // [esp+1Ch] [ebp-1Ch] BYREF
  void (__stdcall *v14)(PSRWLOCK); // [esp+20h] [ebp-18h] BYREF
  RTL_SRWLOCK *v15; // [esp+24h] [ebp-14h] BYREF
  _DWORD *v16; // [esp+28h] [ebp-10h] BYREF
  int v17; // [esp+34h] [ebp-4h]

  v12 = 0;
  v11 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>>::_Buyheadnode();
  v17 = 0;
  AcquireSRWLockExclusive(this + 17);
  v1 = this + 18;
  if ( &this[18] == (RTL_SRWLOCK *)&v11 )
  {
    Ptr = v11;
  }
  else
  {
    Ptr = v1->Ptr;
    v1->Ptr = v11;
    v3 = this[19].Ptr;
    v11 = Ptr;
    this[19].Ptr = v12;
    v12 = v3;
  }
  LOBYTE(v17) = 0;
  if ( this != (RTL_SRWLOCK *)-68 )
  {
    v15 = this + 17;
    v14 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    Ptr = v11;
  }
  v4 = (_DWORD *)*Ptr;
  v16 = (_DWORD *)*Ptr;
  while ( v4 != Ptr )
  {
    v5 = v4[5];
    if ( v5 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5);
      if ( (int)v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v6,
          v8,
          v9,
          v10);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v16);
    v4 = v16;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::clear(&v11);
  v17 = -1;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    v13,
    *v11,
    v11);
  operator delete(v11);
  return 0;
}
