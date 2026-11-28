/*
 * XREFs of ??1?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QAE@XZ @ 0x101B744D
 * Callers:
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UAGJXZ @ 0x100F5220 (-PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x100F549C (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        void **this)
{
  int v2; // [esp+8h] [ebp-10h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    (_DWORD **)this,
    &v2,
    *(_DWORD **)*this,
    *this);
  operator delete(*this);
}
