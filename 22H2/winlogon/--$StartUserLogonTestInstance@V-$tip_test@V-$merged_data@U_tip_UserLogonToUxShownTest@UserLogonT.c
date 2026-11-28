/*
 * XREFs of ??$StartUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@Z @ 0x14003D87C
 * Callers:
 *     ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x140043294 (-StartUserLogonToUxShownTest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14004330C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x140043AFC (-ensure_data@-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@t.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x140044F3C (-reset@-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@U.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140045D30 (-start@-$shared_data@$00$0A@$0A@@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x140075C74 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

LPOLESTR *__fastcall StartUserLogonTestInstance<tip::tip_test<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>>(
        LPOLESTR *lplpsz,
        __int64 *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rax
  HRESULT v6; // eax
  IID rclsid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  if ( *a2 && (*(_QWORD *)(v2 + 240) || (*(_DWORD *)(v2 + 72) & 0x100) != 0) )
    wil::com_ptr_t<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::reset(a2);
  v5 = (_QWORD *)tip::tip_test<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::ensure_data(a2);
  tip::details::shared_data<1,0,0>::start(*v5 + 8LL, &rclsid);
  *lplpsz = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lplpsz,
    0LL);
  v6 = StringFromCLSID(&rclsid, lplpsz);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
      (const char *)(unsigned int)v6,
      rclsid.Data1);
  return lplpsz;
}
