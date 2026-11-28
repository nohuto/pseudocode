/*
 * XREFs of ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x140043624
 * Callers:
 *     ??1?$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ @ 0x14003F128 (--1-$shared_data@$00$0A@$0A@@details@tip@@QEAA@XZ.c)
 *     ??_G?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAAPEAXI@Z @ 0x14003F2DC (--_G-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@QEAAPEAXI@Z.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@QEAAXXZ @ 0x1400435CC (-complete@-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     ?TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z @ 0x1400432E0 (-TestInfoDelete@details@tip@@YAXPEAUTestInfo@@@Z.c)
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x1400437B8 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z @ 0x140043E04 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x1400463B8 (TestQueryData.c)
 */

void __fastcall tip::details::shared_data<1,0,0>::complete_helper(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  struct TestInfo *v5; // rdx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v3 = *(_QWORD *)(a1 + 232);
  v6 = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  v4 = *(unsigned int *)(a1 + 184);
  v7 = 0LL;
  v8 = 0LL;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v3, a2, v4, &v6) )
  {
    *(_DWORD *)(a1 + 64) |= DWORD1(v7);
    if ( *((_QWORD *)&v7 + 1) )
      tip::details::shared_data<1,0,0>::deserialize_data(a1, &v6);
    else
      *(_DWORD *)(a1 + 184) = v7;
    tip::details::shared_data<1,0,0>::evaluate_and_report(a1, v8);
  }
  tip::details::TestInfoDelete((LPVOID *)&v6, v5);
}
