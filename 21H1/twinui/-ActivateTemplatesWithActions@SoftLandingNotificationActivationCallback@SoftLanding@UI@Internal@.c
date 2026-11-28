/*
 * XREFs of ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E601
 * Callers:
 *     ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E5B1 (-ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJP.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101083B6 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1038EB8C (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z @ 0x1038F267 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QAEXPBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1038F2F3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1038F545 (-reset@-$shared_object@V-$ActivityData@VSoftLandingLogging@@U_TlgReflectorTag_Param0_ea_1038F545.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1039DCD1 (-UriUnescapeString@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        PCWSTR psz1,
        LPCWCH *a3,
        unsigned int a4)
{
  int v4; // ebx
  int v5; // ecx
  const unsigned __int16 *v6; // esi
  const WCHAR *v7; // edi
  void *v8; // ecx
  void *v9; // eax
  struct SoftLandingLogging *v10; // eax
  HSTRING v12; // [esp+0h] [ebp-FCh]
  unsigned int v13; // [esp+0h] [ebp-FCh]
  HSTRING *v14; // [esp+4h] [ebp-F8h]
  const char *v15; // [esp+4h] [ebp-F8h]
  int v16; // [esp+8h] [ebp-F4h]
  void **v17; // [esp+14h] [ebp-E8h] BYREF
  _BYTE v18[12]; // [esp+18h] [ebp-E4h] BYREF
  int v19; // [esp+24h] [ebp-D8h]
  int v20; // [esp+30h] [ebp-CCh]
  GUID v21; // [esp+38h] [ebp-C4h] BYREF
  _BYTE v22[104]; // [esp+58h] [ebp-A4h] BYREF
  volatile signed __int32 *v23; // [esp+C0h] [ebp-3Ch] BYREF
  _BYTE v24[8]; // [esp+CCh] [ebp-30h] BYREF
  HSTRING string; // [esp+D4h] [ebp-28h] BYREF
  int v26; // [esp+F8h] [ebp-4h]
  void *retaddr; // [esp+100h] [ebp+4h]

  v4 = 18;
  if ( StrCmpIW(psz1, L"PrimaryButton") )
  {
    if ( StrCmpIW(psz1, L"SecondaryButton") )
      return -2147024809;
  }
  else
  {
    v4 = 1;
  }
  if ( !a3
    || a4 != 2
    || CompareStringOrdinal(*a3, -1, L"creativeId", -1, 1) != 2
    || CompareStringOrdinal(a3[2], -1, L"actionUri", -1, 1) != 2 )
  {
    return -2147024809;
  }
  v6 = (const unsigned __int16 *)a3[1];
  v7 = a3[3];
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"NotificationInvoke",
    v5);
  v17 = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  SoftLandingTelemetry::NotificationInvoke::StartActivity((SoftLandingTelemetry::NotificationInvoke *)&v17, v6, 1);
  if ( v7 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(&string, v7);
    v9 = (void *)UriUnescapeString(v12, v14);
    if ( (int)v9 < 0 || (v9 = (void *)ProcessCreativeEvent(v4), v8 = retaddr, (int)v9 < 0) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v9,
        v13,
        v15,
        v16);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
  v17 = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  wil::details::shared_object<wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v24);
  v26 = 0;
  wil::details::shared_buffer::reset(&v23);
  v26 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v10 = SoftLandingLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v21);
  }
  v20 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return 0;
}
