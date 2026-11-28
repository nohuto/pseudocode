/*
 * XREFs of ?StartUserLogonToUxShownTest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x140043294
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$StartUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@Z @ 0x14003D87C (--$StartUserLogonTestInstance@V-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonT.c)
 *     ??$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14003DA94 (--$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14003F108 (--1-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@Uerr_.c)
 */

LPOLESTR *__fastcall StartUserLogonToUxShownTest(LPOLESTR *a1)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF
  LPOLESTR v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  StartUserLogonTestInstance<tip::tip_test<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>>(
    a1,
    (__int64 *)&v3);
  if ( *a1 )
  {
    v4 = *a1;
    UserLogonTelemetry::UserLogonStart<unsigned short *>((__int64 *)&v4);
  }
  wil::com_ptr_t<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>(&v3);
  return a1;
}
