/*
 * XREFs of ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip@@IEAAXPEAU_GUID@@@Z @ 0x140044A0C
 * Callers:
 *     ??0?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAA@PEAU_GUID@@@Z @ 0x14003EB44 (--0-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAA@PEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1400432E0 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x1400437B8 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x140045018 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     TestOpen @ 0x1400462EC (TestOpen.c)
 */

void __fastcall tip::details::shared_data<1,0,0>::open_without_lock(__int64 a1, int a2)
{
  char v2; // r8
  int v4; // ecx
  __int64 v5; // rax
  struct TestInfo *v6; // rdx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]

  v2 = *(_BYTE *)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 16);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = TestOpen(v4, 2097154, v2, a2, (__int64)&v7);
  if ( v5 )
  {
    *(_OWORD *)(a1 + 144) = v7;
    wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
      a1 + 232,
      v5);
    *(_DWORD *)(a1 + 64) |= DWORD1(v8);
    if ( *((_QWORD *)&v8 + 1) )
      tip::details::shared_data<1,0,0>::deserialize_data((__int64 *)a1, (__int64)&v7);
    else
      *(_DWORD *)(a1 + 184) = v8;
  }
  tip::details::TestInfoDelete((LPVOID *)&v7, v6);
}
