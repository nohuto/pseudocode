/*
 * XREFs of ??$_Insert@ABQAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@std@@_N@1@ABQAUHWND__@@U_Nil@1@@Z @ 0x100D62F8
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100A73D1 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 *     _lambda_3e05b711d0f7a4ffc813b3209c0926fb_::operator() @ 0x101127D7 (_lambda_3e05b711d0f7a4ffc813b3209c0926fb_--operator().c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IBEIABQAUHWND__@@@Z @ 0x100D35D5 (-_Hashval@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@st.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@U_Iterator_base0@2@@2@0I@Z @ 0x100D5719 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND_.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@I@Z @ 0x100D587C (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x100D6264 (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHW_ea_100D6264.c)
 *     ??$_Buynode@ABQAUHWND__@@@?$_List_buy@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEPAU?$_List_node@PAUHWND__@@PAX@1@PAU21@0ABQAUHWND__@@@Z @ 0x100D63CC (--$_Buynode@ABQAUHWND__@@@-$_List_buy@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@QAEPAU-$_Li.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@IAEXXZ @ 0x100D63E8 (-_Check_size@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

int __thiscall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
        int **this,
        int a2,
        _DWORD *a3,
        int a4)
{
  int v5; // esi
  int v6; // edx
  int *v7; // eax
  int v8; // edi
  int v9; // eax
  int result; // eax
  int v11; // edx
  _DWORD v12[2]; // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+18h] [ebp-18h]
  unsigned int v14; // [esp+1Ch] [ebp-14h]
  int v15; // [esp+2Ch] [ebp-4h]

  v12[1] = this;
  v15 = 0;
  v14 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
          this,
          (int)a3);
  v5 = *std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
          (int *)this,
          v12,
          v14);
  while ( v5 != this[2][2 * v14] )
  {
    v5 = *(_DWORD *)(v5 + 4);
    if ( *a3 == *(_DWORD *)(v5 + 8) )
    {
      result = a2;
      *(_DWORD *)a2 = v5;
      *(_BYTE *)(a2 + 4) = 0;
      return result;
    }
  }
  v15 = -1;
  v13 = **this;
  v6 = std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(v13, *(_DWORD *)(v13 + 4), a3);
  v7 = this[1];
  if ( v7 == (int *)357913940 )
    std::_Xlength_error("list<T> too long");
  this[1] = (int *)((char *)v7 + 1);
  *(_DWORD *)(v13 + 4) = v6;
  **(_DWORD **)(v6 + 4) = v6;
  v8 = **this;
  v13 = v8;
  v9 = *(_DWORD *)v8;
  if ( v5 != *(_DWORD *)v8 )
  {
    **(_DWORD **)(v8 + 4) = v9;
    **(_DWORD **)(v9 + 4) = v5;
    **(_DWORD **)(v5 + 4) = v8;
    v11 = *(_DWORD *)(v5 + 4);
    *(_DWORD *)(v5 + 4) = *(_DWORD *)(v9 + 4);
    *(_DWORD *)(v9 + 4) = *(_DWORD *)(v8 + 4);
    *(_DWORD *)(v8 + 4) = v11;
  }
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert_bucket(
    this,
    v8,
    v5,
    v14);
  v15 = 2;
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Check_size(this);
  result = a2;
  *(_DWORD *)a2 = v8;
  *(_BYTE *)(a2 + 4) = 1;
  return result;
}
