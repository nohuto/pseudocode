/*
 * XREFs of ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x101B46E2
 * Callers:
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x101B5710 (-InitializeForShellExperience@CHostedApplicationActivationManager@@UAGJABU_GUID@@PAUHWND__@@W4SP.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1009F421 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

unsigned int __fastcall wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        int a1,
        char *a2,
        PVOID Buffer,
        int a4)
{
  char v4; // bl
  NTSTATUS v6; // eax
  unsigned int v7; // esi
  void *v9; // [esp-18h] [ebp-30h]
  const char *v10; // [esp-14h] [ebp-2Ch]
  const char *v11; // [esp-10h] [ebp-28h]
  ULONG ChangeStamp; // [esp+10h] [ebp-8h] BYREF
  ULONG BufferSize; // [esp+14h] [ebp-4h] BYREF
  void *retaddr; // [esp+1Ch] [ebp+4h]

  BufferSize = 24;
  v4 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0, 0, &ChangeStamp, Buffer, &BufferSize);
  v7 = (unsigned int)&_ImageBase | v6;
  if ( (((unsigned int)&_ImageBase | v6) & 0x80000000) == 0 || v7 == -805306333 )
  {
    if ( ChangeStamp && BufferSize != 24 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        v9,
        (unsigned int)v10,
        v11);
    wil::details::in1diag3::Log_HrIfMsg(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFF,
      0,
      (int)"Inconsistent state data size in wnf_query",
      (const char *)v9);
    if ( ChangeStamp )
    {
      if ( BufferSize == 24 )
        v4 = 1;
    }
    *a2 = v4;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      690,
      (int)retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (void *)((unsigned int)&_ImageBase | v6),
      (unsigned int)v9,
      v10,
      (int)v11);
    return v7;
  }
}
