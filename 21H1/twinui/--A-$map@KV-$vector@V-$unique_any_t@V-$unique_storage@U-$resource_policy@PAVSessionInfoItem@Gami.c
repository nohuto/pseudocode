/*
 * XREFs of ??A?$map@KV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@@std@@QAEAAV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@1@ABK@Z @ 0x10278974
 * Callers:
 *     ?AddItemToTempSessionMap@AppList@GamingAudio@@AAEJK$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x10278AD2 (-AddItemToTempSessionMap@AppList@GamingAudio@@AAEJK$$QAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Tidy@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVSessionInfoItem@GamingAudio@@P6GXPAV12@@Z$1?SessionInfoItemDeleter@2@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@IAEXXZ @ 0x102768C8 (-_Tidy@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVSessionInfoItem@GamingAu.c)
 *     ??$_Buynode@U?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@?$_Tree_buy@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@QAEPAU?$_Tree_node@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PAX@1@$$QAU?$pair@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@1@@Z @ 0x102780EE (--$_Buynode@U-$pair@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@@std@@@-$_Tree_buy@U-$pair@Q.c)
 *     ??@1016e0d645a1b85418e3499ae524881a@ @ 0x1027886A (--@1016e0d645a1b85418e3499ae524881a@.c)
 */

int *__thiscall std::map<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>::operator[](
        int *this,
        int *a2)
{
  int *v3; // esi
  int v4; // eax
  unsigned int *v5; // eax
  int v7; // [esp+10h] [ebp-2Ch] BYREF
  _DWORD v8[3]; // [esp+14h] [ebp-28h] BYREF
  _DWORD v9[3]; // [esp+20h] [ebp-1Ch] BYREF
  int *v10; // [esp+2Ch] [ebp-10h] BYREF
  int v11; // [esp+38h] [ebp-4h]

  v3 = (int *)*this;
  v4 = *(_DWORD *)(*this + 4);
  while ( !*(_BYTE *)(v4 + 13) )
  {
    if ( *(_DWORD *)(v4 + 16) >= (unsigned int)*a2 )
    {
      v3 = (int *)v4;
      v4 = *(_DWORD *)v4;
    }
    else
    {
      v4 = *(_DWORD *)(v4 + 8);
    }
  }
  if ( v3 == (int *)*this || *a2 < (unsigned int)v3[4] )
  {
    v11 = 0;
    v7 = *a2;
    memset(v8, 0, sizeof(v8));
    memset(v9, 0, sizeof(v9));
    LOBYTE(v11) = 1;
    v5 = (unsigned int *)std::_Tree_buy<std::pair<HWND__ * const,std::vector<unsigned int>>>::_Buynode<std::pair<HWND__ *,std::vector<unsigned int>>>(&v7);
    __(this, &v10, v3, v5 + 4, (struct GamingAudio::SessionInfoItem *)v5);
    v3 = v10;
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::_Tidy(
      (int)v8,
      (struct GamingAudio::SessionInfoItem *)this);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__stdcall *)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned int,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::_Tidy(
      (int)v9,
      (struct GamingAudio::SessionInfoItem *)this);
  }
  return v3 + 5;
}
