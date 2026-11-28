/*
 * XREFs of ??$begin_update_helper@$00@?$shared_data@$00$0A@$0A@@details@tip@@AEAA_NXZ @ 0x14003E810
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@1@XZ @ 0x14003FEEC (--C-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x140043CE8 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x140044118 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     TestQueryData @ 0x140046A28 (TestQueryData.c)
 */

char __fastcall tip::details::shared_data<1,0,0>::begin_update_helper<1>(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct TestInfo *v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 184);
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v2, 1LL, v3, &v6) )
    {
      tip::details::TestInfoDelete((tip::details *)&v6, v4);
      return 0;
    }
    *(_DWORD *)(a1 + 64) |= DWORD1(v7);
    if ( *((_QWORD *)&v7 + 1) )
      tip::details::shared_data<1,0,0>::deserialize_data(a1, &v6);
    else
      *(_DWORD *)(a1 + 184) = v7;
    tip::details::TestInfoDelete((tip::details *)&v6, v4);
  }
  return 1;
}
