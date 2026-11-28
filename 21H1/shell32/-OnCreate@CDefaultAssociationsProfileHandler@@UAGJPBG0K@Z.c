/*
 * XREFs of ?OnCreate@CDefaultAssociationsProfileHandler@@UAGJPBG0K@Z @ 0x69BD7B20
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SampleEnlightenmentUser@@YGJXZ @ 0x69906F2E (-SampleEnlightenmentUser@@YGJXZ.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z @ 0x69907093 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AAEXW4ProfileEvent@1@@Z.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA88 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991D8AB (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6991DBC5 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x69963286 (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69ABFD1A (--_GRefAndObject@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_ea_69ABFD1A.c)
 *     ?ApplyDefaultsForExtension@@YGJXZ @ 0x69BD6EE4 (-ApplyDefaultsForExtension@@YGJXZ.c)
 *     ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3 (-ApplyExtraPrompts@@YGJXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QAEXXZ @ 0x69BD7C9D (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QAEXXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z @ 0x69BD7E7E (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AAEJPBG@Z.c)
 *     ?_ShouldInitProfile@CDefaultAssociationsProfileHandler@@AAE_NK@Z @ 0x69BD874F (-_ShouldInitProfile@CDefaultAssociationsProfileHandler@@AAE_NK@Z.c)
 */

int __userpurge CDefaultAssociationsProfileHandler::OnCreate@<eax>(
        unsigned int a1@<ebx>,
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v5; // esi
  CDefaultAssociationsProfileHandler *v6; // ecx
  int v7; // ecx
  CDefaultAssociationsProfileHandler *v8; // ecx
  int v9; // eax
  const void *v10; // ecx
  struct OpenWithLogging *v11; // eax
  int v13; // [esp-4h] [ebp-F4h]
  unsigned int v14; // [esp+0h] [ebp-F0h]
  struct _SECURITY_ATTRIBUTES *v15; // [esp+4h] [ebp-ECh]
  void **v16; // [esp+10h] [ebp-E0h] BYREF
  _BYTE v17[12]; // [esp+14h] [ebp-DCh] BYREF
  int v18; // [esp+20h] [ebp-D0h]
  int v19; // [esp+2Ch] [ebp-C4h]
  GUID ActivityId; // [esp+34h] [ebp-BCh] BYREF
  _BYTE v21[104]; // [esp+54h] [ebp-9Ch] BYREF
  volatile signed __int32 *v22; // [esp+BCh] [ebp-34h] BYREF
  void *lpMem; // [esp+C8h] [ebp-28h]
  unsigned __int16 v24[2]; // [esp+CCh] [ebp-24h] BYREF
  _BYTE v25[28]; // [esp+D0h] [ebp-20h] BYREF
  int v26; // [esp+ECh] [ebp-4h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileCreated");
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"DefaultAssociationsOnCreate",
    v13);
  v16 = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnCreate::StartActivity((OpenWithTelemetry::DefaultAssociationsOnCreate *)&v16);
  v26 = 0;
  v5 = 0;
  if ( CDefaultAssociationsProfileHandler::_ShouldInitProfile(v6, a5) )
  {
    CDefaultAssociationsProfileHandler::_HandleEventForDesktopSetting((int)this, a1, (const unsigned __int16 *)this, 1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        (const EVENT_DESCRIPTOR *)Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Start,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v25);
    ApplyExtraPrompts();
    v9 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
           v8,
           L"%windir%\\system32\\oemdefaultassociations.xml");
    v5 = v9 != -2147024894 ? v9 : 0;
    if ( v5 >= 0 )
    {
      *(_DWORD *)v24 = 31;
      _RegSetKeyValueWithSDDL(
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        HKEY_CURRENT_USER,
        (const WCHAR *)&stru_69853950,
        4u,
        v24,
        4u,
        v10,
        v14,
        v15);
      SampleEnlightenmentUser();
      ApplyDefaultsForExtension();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        (int)v10,
        (const EVENT_DESCRIPTOR *)Shell32_DefaultAssociationsProfileHandler_OnCreate_OEM_Stop,
        v5);
  }
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v16, 0);
  v16 = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v16);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v22);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v11 = OpenWithLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v11 + 1), &ActivityId);
  }
  v19 = 3;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return v5;
}
