/*
 * XREFs of ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800B0534
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A5390 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800A6250 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800E9690 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        _QWORD *a2,
        __int64 a3,
        DWORD a4)
{
  HANDLE v4; // rdi
  DWORD v6; // eax
  const char *v7; // r9
  HANDLE v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a1;
  v6 = WaitForSingleObjectEx(*a1, a4, 0);
  v8 = 0LL;
  if ( v6 != 258 )
  {
    if ( !v6 )
    {
LABEL_5:
      v8 = v4;
      goto LABEL_6;
    }
    if ( v6 != 128 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB4C,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v7);
      JUMPOUT(0x1800B0598LL);
    }
  }
  if ( (v6 & 0xFFFFFF7F) == 0 )
    goto LABEL_5;
LABEL_6:
  *a2 = v8;
  return a2;
}
