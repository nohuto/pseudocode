/*
 * XREFs of ??$_Insert_nohint@AAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@1@@Z @ 0x101B6EF8
 * Callers:
 *     ??$_Insert_hint@AAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@1@@Z @ 0x101B6DEE (--$_Insert_hint@AAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAU-$_Tree_n.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??$_Insert_at@AAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@1@AAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@1@Z @ 0x101B6CD1 (--$_Insert_at@AAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAU-$_Tree_nod.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B7902 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PAX@2@@Z @ 0x101BB396 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        int *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5)
{
  int *v5; // edx
  _DWORD *v6; // edi
  int *v7; // eax
  int v8; // ecx
  unsigned int v9; // esi
  bool v10; // zf
  _DWORD *v11; // esi
  int *v12; // eax
  int v13; // ecx
  int result; // eax
  int *v15; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD *v16; // [esp+14h] [ebp-18h] BYREF
  int v17; // [esp+18h] [ebp-14h]
  int v18; // [esp+28h] [ebp-4h]

  v5 = this;
  v15 = this;
  v18 = 0;
  v8 = *this;
  v6 = (_DWORD *)*v5;
  v7 = *(int **)(*v5 + 4);
  LOBYTE(v8) = 1;
  LOBYTE(v17) = 1;
  if ( !*((_BYTE *)v7 + 13) )
  {
    v8 = (int)a4;
    v9 = *a4;
    do
    {
      v6 = v7;
      if ( v9 >= v7[4] )
      {
        v7 = (int *)v7[2];
        LOBYTE(v8) = 0;
      }
      else
      {
        v7 = (int *)*v7;
        LOBYTE(v8) = 1;
      }
      v10 = *((_BYTE *)v7 + 13) == 0;
      LOBYTE(v17) = v8;
    }
    while ( v10 );
  }
  v11 = v6;
  v16 = v6;
  if ( (_BYTE)v8 )
  {
    if ( v6 == *(_DWORD **)*v5 )
    {
      v12 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
              v5,
              &v15,
              1,
              v6,
              v8,
              (int)a5);
LABEL_10:
      v13 = *v12;
      result = a2;
      *(_DWORD *)a2 = v13;
      *(_BYTE *)(a2 + 4) = 1;
      return result;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator--(&v16);
    v11 = v16;
    v5 = v15;
  }
  if ( v11[4] < *a4 )
  {
    v12 = std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v5,
            &v16,
            v17,
            v6,
            (int)a4,
            (int)a5);
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a5 + 5);
  operator delete(a5);
  result = a2;
  *(_DWORD *)a2 = v11;
  *(_BYTE *)(a2 + 4) = 0;
  return result;
}
