/*
 * XREFs of ??R_lambda_bf8e66d76129957031b6e8a8a4db8e93_@@QEBAJXZ @ 0x18012D298
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800BF940 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800D0BEC (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1C74 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180411FFC (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804120F0 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x1804124AC (-IsDeviceAADJoined@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 _lambda_bf8e66d76129957031b6e8a8a4db8e93_::operator()()
{
  bool v0; // bl
  CDefaultAssociationsProfileHandler *v1; // rcx
  CDefaultAssociationsProfileHandler *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  CDefaultAssociationsProfileHandler *v6; // rcx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 )
    v0 = string != 0LL;
  WindowsDeleteString(string);
  if ( v0 && (IsDeviceAADJoined() || IsDomainMemberMode((unsigned int)v2)) )
  {
    v3 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v2);
    if ( v3 < 0 )
    {
      v4 = 557LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  else if ( IsDomainMemberMode((unsigned int)v2) )
  {
    v3 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v6);
    if ( v3 < 0 )
    {
      v4 = 561LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
