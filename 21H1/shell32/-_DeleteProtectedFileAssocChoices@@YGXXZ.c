/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 * Callees:
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69ABF912 (--0-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69AC0460 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x69AC0F1A (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ @ 0x69AC1009 (-StartActivity@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXXZ.c)
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AC2BC8 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsP_ea_69AC2BC8.c)
 */

void __stdcall _DeleteProtectedFileAssocChoices()
{
  HKEY v0; // esi
  int v1; // ecx
  DWORD i; // edi
  LSTATUS v3; // eax
  int v4; // ecx
  bool v5; // sf
  struct OpenWithLogging *v6; // eax
  void **v7; // [esp+10h] [ebp-2D8h] BYREF
  _BYTE v8[12]; // [esp+14h] [ebp-2D4h] BYREF
  int v9; // [esp+20h] [ebp-2C8h]
  char *v10; // [esp+28h] [ebp-2C0h]
  char v11[8]; // [esp+2Ch] [ebp-2BCh] BYREF
  GUID v12; // [esp+34h] [ebp-2B4h] BYREF
  _BYTE v13[104]; // [esp+54h] [ebp-294h] BYREF
  volatile signed __int32 *v14; // [esp+BCh] [ebp-22Ch] BYREF
  int v15; // [esp+C8h] [ebp-220h] BYREF
  DWORD cchName; // [esp+CCh] [ebp-21Ch] BYREF
  WCHAR Name[266]; // [esp+D0h] [ebp-218h] BYREF
  int v18; // [esp+2E4h] [ebp-4h]

  v0 = (HKEY)SHGetShellKeyEx(24577, 0, 0, 131097);
  if ( v0 )
  {
    cchName = 260;
    v7 = &wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v8,
      (struct wil::details::IFailureCallback *)&v7,
      (struct wil::CallContextInfo *)v13,
      0);
    v10 = v11;
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>(
      v11,
      v1);
    v15 = 0;
    v7 = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    OpenWithTelemetry::SetDefaultProgramAggregated::StartActivity((OpenWithTelemetry::SetDefaultProgramAggregated *)&v7);
    v18 = 0;
    for ( i = 0; ; ++i )
    {
      v3 = RegEnumKeyExW(v0, i, Name, &cchName, 0, 0, 0, 0);
      v5 = v3 < 0;
      if ( v3 > 0 )
        v5 = 1;
      if ( v5 )
        break;
      if ( IsFileExtension(Name) )
        UserAssocSet(0, 0, 4);
      cchName = 260;
    }
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (int)&v7,
      v4,
      v4);
    OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
      (OpenWithTelemetry::SetDefaultProgramAggregated *)&v7,
      0,
      &pszSubIdList,
      &pszSubIdList);
    RegCloseKey(v0);
    v7 = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
    wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v7);
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v15);
    wil::details::shared_buffer::reset(&v14);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
    if ( *(_DWORD *)v11 == 1 )
    {
      *(_DWORD *)v11 = 2;
      v6 = OpenWithLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v6 + 1), &v12);
    }
    *(_DWORD *)v11 = 3;
    if ( v9 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  }
}
