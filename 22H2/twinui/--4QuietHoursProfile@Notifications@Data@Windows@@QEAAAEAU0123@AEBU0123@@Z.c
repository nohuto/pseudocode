/*
 * XREFs of ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800DBF44
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE4A0 (-Run@-$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V-$cloud_store_data@.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800DE610 (-Run@-$functor_wrapper_other@AEAV_lambda_79db3d5f02a275cb641a6fec99b29446_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1800D6ECC (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$alloca.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1800D6F4C (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_trai.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800DF93C (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800DF978 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 */

__int64 __fastcall Windows::Data::Notifications::QuietHoursProfile::operator=(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  __int64 *v3; // rsi
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  char v11; // [rsp+30h] [rbp+8h]

  v2 = (_QWORD *)(a2 + 8);
  v3 = (__int64 *)(a1 + 8);
  *(_BYTE *)a1 = *(_BYTE *)a2;
  if ( a1 + 8 != a2 + 8 )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::clear(a1 + 8);
    std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Copy<std::integral_constant<bool,0>>(
      v3,
      v2,
      v11,
      v6);
  }
  if ( a1 + 24 != a2 + 24 )
  {
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(a1 + 24);
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)(a1 + 24),
      (_QWORD *)(a2 + 24),
      v11,
      v7);
  }
  if ( a1 + 40 != a2 + 40 )
  {
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(a1 + 40);
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)(a1 + 40),
      (_QWORD *)(a2 + 40),
      v11,
      v8);
  }
  if ( a1 + 56 != a2 + 56 )
  {
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(a1 + 56);
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
      (__int64 *)(a1 + 56),
      (_QWORD *)(a2 + 56),
      v11,
      v9);
  }
  return a1;
}
