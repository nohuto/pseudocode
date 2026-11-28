/*
 * XREFs of ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AAEJXZ @ 0x1027A13D
 * Callers:
 *     _lambda_cc9727e7020572112e021839dee94128_::operator() @ 0x1013E533 (_lambda_cc9727e7020572112e021839dee94128_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QAEXXZ @ 0x10276C37 (-clear@-$_Tree@V-$_Tmap_traits@KV-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AAE_NXZ @ 0x10278B66 (-ClearInvalidSessions@AppList@GamingAudio@@AAE_NXZ.c)
 *     ?MatchingSessionExistsInMasterList@AppList@GamingAudio@@AAE_NPAVSessionInfoItem@2@@Z @ 0x10279C65 (-MatchingSessionExistsInMasterList@AppList@GamingAudio@@AAE_NPAVSessionInfoItem@2@@Z.c)
 *     ?push_back@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QAEX$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1027A4A2 (-push_back@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@Gami.c)
 */

int __thiscall GamingAudio::AppList::UpdateMasterListBasedOnSessionMap(GamingAudio::AppList *this)
{
  int *v2; // eax
  int v3; // esi
  HSTRING **v4; // eax
  HSTRING **v5; // edi
  HSTRING **v6; // esi
  HSTRING *v8; // [esp-4h] [ebp-34h]
  int *v9; // [esp+10h] [ebp-20h]
  HSTRING **v10; // [esp+14h] [ebp-1Ch]
  int v11; // [esp+18h] [ebp-18h] BYREF
  char v12; // [esp+1Fh] [ebp-11h]
  int v13; // [esp+2Ch] [ebp-4h]

  v2 = (int *)*((_DWORD *)this + 9);
  v9 = v2;
  v3 = *v2;
  v11 = *v2;
  while ( (int *)v3 != v2 )
  {
    v4 = *(HSTRING ***)(v3 + 24);
    v5 = *(HSTRING ***)(v3 + 20);
    v12 = 0;
    v10 = v4;
    while ( v5 != v4 )
    {
      if ( *v5 && (*v5)[14] == (HSTRING)1 )
      {
        v8 = *v5;
        v12 = 1;
        if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, v8) )
        {
          v13 = 0;
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(v5);
        }
      }
      v13 = -1;
      ++v5;
      v4 = v10;
    }
    if ( !v12 )
    {
      v6 = *(HSTRING ***)(v3 + 20);
      if ( *v6 )
      {
        if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, *v6) )
        {
          v13 = 2;
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(v6);
        }
      }
    }
    v13 = -1;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v11);
    v3 = v11;
    v2 = v9;
  }
  GamingAudio::AppList::ClearInvalidSessions(this);
  std::_Tree<std::_Tmap_traits<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>,0>>::clear((_DWORD *)this + 9);
  return 0;
}
