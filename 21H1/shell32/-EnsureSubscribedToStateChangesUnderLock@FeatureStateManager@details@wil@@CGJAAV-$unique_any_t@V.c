/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x6998290D
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ @ 0x699828A2 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AAE_NXZ.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3@Z @ 0x6990E65F (-wil_details_NtQueryWnfStateData@@YGJPBU__WIL__WNF_STATE_NAME@@PBU__WIL__WNF_TYPE_ID@@PBXPAKPAX3.c)
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YGJPAPAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6GJ1KPAU__WIL__WNF_TYPE_ID@@PAXPBXK@Z32KK@Z @ 0x6996423D (-wil_details_RtlSubscribeWnfStateChangeNotification@@YGJPAPAU__WIL__WNF_USER_SUBSCRIPTION@@U__WI.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x69A24FA0 (-UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

int __userpurge wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock@<eax>(
        int a1@<edx>,
        wil::details **a2@<ecx>,
        int a3@<ebp>,
        void *a4@<edi>,
        unsigned int *a5@<esi>,
        unsigned int a6,
        int a7)
{
  wil::details *v8; // edi
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v13; // [esp-54h] [ebp-60h]
  int v14; // [esp-50h] [ebp-5Ch]
  int v15; // [esp-4Ch] [ebp-58h]
  struct __WIL__WNF_USER_SUBSCRIPTION *v16; // [esp-40h] [ebp-4Ch]
  char v18; // [esp-34h] [ebp-40h] BYREF
  DWORD LastError; // [esp-30h] [ebp-3Ch]
  int v20; // [esp-2Ch] [ebp-38h]
  int v21; // [esp-28h] [ebp-34h]
  int v22; // [esp-24h] [ebp-30h]
  unsigned int v23; // [esp-20h] [ebp-2Ch]
  unsigned int v24; // [esp-14h] [ebp-20h] BYREF
  unsigned int v25; // [esp-10h] [ebp-1Ch] BYREF
  int v26; // [esp-Ch] [ebp-18h]
  _DWORD v27[5]; // [esp-8h] [ebp-14h] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v27[2] = a3;
  v27[3] = retaddr;
  v25 = a6;
  v20 = a1;
  v26 = a7;
  if ( *a2 )
    return 0;
  v27[0] = 0;
  v24 = 0;
  wil_details_NtQueryWnfStateData((int)&v25, 0, (const struct __WIL__WNF_TYPE_ID *)v27, 0, &v24, a4, a5);
  v8 = *a2;
  v9 = v25;
  v10 = v26;
  v11 = v27[0];
  v23 = v25;
  v22 = v26;
  v21 = v27[0];
  if ( v8 )
  {
    v18 = 0;
    LastError = GetLastError();
    wil::details::UnsubscribeWilWnf(v8, v16);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    v9 = v23;
    v10 = v22;
    v11 = v21;
  }
  *a2 = 0;
  return wil_details_RtlSubscribeWnfStateChangeNotification(
           (int)a2,
           v11,
           (int)_lambda_2db1b15d8c93e1cfe28aefcf59e3dc08_::_lambda_invoker_stdcall_,
           v20,
           v13,
           v14,
           v15,
           v9,
           v10);
}
