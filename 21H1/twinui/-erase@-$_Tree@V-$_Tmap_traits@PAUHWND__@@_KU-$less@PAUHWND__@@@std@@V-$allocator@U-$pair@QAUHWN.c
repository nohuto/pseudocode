/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QAEIABQAUHWND__@@@Z @ 0x10293385
 * Callers:
 *     _lambda_1a4e589bad2351af78741a1971a5c137_::operator() @ 0x1013FDEE (_lambda_1a4e589bad2351af78741a1971a5c137_--operator().c)
 *     _lambda_280099c53a831c2ac0c813630c7d4e20_::operator() @ 0x1013FE6A (_lambda_280099c53a831c2ac0c813630c7d4e20_--operator().c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?_Eqrange@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@ABK@Z @ 0x101BB3B4 (-_Eqrange@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@I@std@@@std@@@std@@@2@0@Z @ 0x102930BA (-erase@-$_Tree@V-$_Tmap_traits@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        int *this,
        unsigned int *a2)
{
  _DWORD *v3; // eax
  int v4; // esi
  _DWORD *v6; // [esp+8h] [ebp-Ch] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-8h]
  _DWORD *v8; // [esp+10h] [ebp-4h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Eqrange(
    this,
    &v6,
    a2);
  v3 = v6;
  v4 = 0;
  v8 = v6;
  while ( v3 != v7 )
  {
    ++v4;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++((int *)&v8);
    v3 = v8;
  }
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
    (_DWORD **)this,
    &v8,
    v6,
    v7);
  return v4;
}
