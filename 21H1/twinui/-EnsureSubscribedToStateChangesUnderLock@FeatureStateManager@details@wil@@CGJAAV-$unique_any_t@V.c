/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x1012B1E5
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x1012B17A (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ.c)
 * Callees:
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YGJPAPAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6GJ1KPAU__WIL__WNF_TYPE_ID@@PAXPBXK@Z32KK@Z @ 0x100AD964 (-wil_details_RtlSubscribeWnfStateChangeNotification@@YGJPAPAU__WIL__WNF_USER_SUBSCRIPTION@@U__WI.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x100AE63A (--1last_error_context@wil@@QAE@XZ.c)
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x100D0A90 (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x101A7570 (-UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

int __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details **a1,
        int a2,
        int a3,
        int a4)
{
  wil::details *v6; // edi
  int v7; // edx
  int v9; // [esp-14h] [ebp-44h]
  int v10; // [esp-10h] [ebp-40h]
  int v11; // [esp-Ch] [ebp-3Ch]
  int v12; // [esp-8h] [ebp-38h]
  int v13; // [esp-4h] [ebp-34h]
  void *v14; // [esp+0h] [ebp-30h]
  struct __WIL__WNF_USER_SUBSCRIPTION *v15; // [esp+0h] [ebp-30h]
  unsigned int *v16; // [esp+4h] [ebp-2Ch]
  char v17[4]; // [esp+10h] [ebp-20h] BYREF
  DWORD LastError; // [esp+14h] [ebp-1Ch]
  unsigned int v19; // [esp+18h] [ebp-18h] BYREF
  int v20; // [esp+1Ch] [ebp-14h] BYREF
  int v21; // [esp+20h] [ebp-10h] BYREF
  int v22; // [esp+24h] [ebp-Ch]

  v21 = a3;
  v22 = a4;
  if ( *a1 )
    return 0;
  v20 = 0;
  v19 = 0;
  wil_details_NtQueryWnfStateData((int)&v21, 0, (const struct __WIL__WNF_TYPE_ID *)&v20, 0, &v19, v14, v16);
  v6 = *a1;
  if ( *a1 )
  {
    v17[0] = 0;
    LastError = GetLastError();
    wil::details::UnsubscribeWilWnf(v6, v15);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
  }
  v13 = v22;
  v7 = v20;
  v12 = v21;
  *a1 = 0;
  return wil_details_RtlSubscribeWnfStateChangeNotification(
           (int)a1,
           v7,
           (int)_lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_::_lambda_invoker_stdcall_,
           a2,
           v9,
           v10,
           v11,
           v12,
           v13);
}
