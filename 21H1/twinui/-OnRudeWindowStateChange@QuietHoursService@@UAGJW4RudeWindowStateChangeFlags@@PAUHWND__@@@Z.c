/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4E30
 * Callers:
 *     _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4 (_lambda_0977243bea4f39b7edb18907775748fa_--operator().c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z @ 0x100AB040 (-IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??1CopyableHString@ExperienceManagerUtils@@QAE@XZ @ 0x100AE450 (--1CopyableHString@ExperienceManagerUtils@@QAE@XZ.c)
 *     ?WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PAUHWND__@@PBG_N2@Z @ 0x100CB2F1 (-WriteDetailedTelemetry@QuietHoursService@@AAEXAAVOnRudeWindowStateChange@QuietHoursServiceTrace.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ @ 0x100CF3AE (-Instance@QuietHoursServiceTraceProvider@@KGPAV1@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX_N@Z @ 0x100D51EE (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QAEX_N@Z.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100E3E40 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E4661 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100E4853 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z @ 0x101479E2 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AAEJPAUHWND__@@PAGI@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10345FF0 (--_GRefAndObject@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflector.c)
 */

int __userpurge QuietHoursService::OnRudeWindowStateChange@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        int a3,
        char a4,
        HWND hWnd)
{
  unsigned int v5; // ebx
  QuietHoursService *v6; // ecx
  char IsProcessInExclusionList; // bl
  QuietHoursService *v8; // ecx
  int v9; // ecx
  struct QuietHoursServiceTraceProvider *v10; // eax
  size_t v12; // [esp-4h] [ebp-4F8h]
  size_t v13; // [esp-4h] [ebp-4F8h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-4F0h]
  int v15; // [esp+14h] [ebp-4E0h] BYREF
  void **v16; // [esp+18h] [ebp-4DCh] BYREF
  _BYTE v17[12]; // [esp+1Ch] [ebp-4D8h] BYREF
  int v18; // [esp+28h] [ebp-4CCh]
  int v19; // [esp+34h] [ebp-4C0h]
  _BYTE v20[32]; // [esp+3Ch] [ebp-4B8h] BYREF
  _BYTE v21[104]; // [esp+5Ch] [ebp-498h] BYREF
  volatile signed __int32 *v22; // [esp+C4h] [ebp-430h] BYREF
  volatile signed __int32 *v23; // [esp+D0h] [ebp-424h]
  WCHAR ClassName[260]; // [esp+D4h] [ebp-420h] BYREF
  WCHAR pszPath[260]; // [esp+2DCh] [ebp-218h] BYREF
  int v26; // [esp+4F0h] [ebp-4h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (int)"OnRudeWindowStateChange",
    a1);
  LOBYTE(a2) = a4;
  v5 = a2 & 0xFFFFFF01;
  v16 = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  v15 = v5;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)&v16,
    v5);
  LODWORD(v12) = 520;
  memset(pszPath, 0, v12);
  if ( (_BYTE)v5
    && hWnd
    && QuietHoursService::GetProcessPathOrAppIdFromHwnd(v6, hWnd, (unsigned __int16 *)pszPath, (unsigned int)v6) >= 0 )
  {
    IsProcessInExclusionList = QuietHoursService::IsProcessInExclusionList(
                                 (QuietHoursService *)(a3 - 48),
                                 (wchar_t *)pszPath);
    LODWORD(v13) = 520;
    memset(ClassName, 0, v13);
    GetClassNameW(hWnd, ClassName, 260);
    QuietHoursService::WriteDetailedTelemetry(
      v8,
      (struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)&v16,
      hWnd,
      pszPath,
      IsProcessInExclusionList,
      (const unsigned __int16 *)ClassName);
    if ( IsProcessInExclusionList )
      goto LABEL_10;
    LOBYTE(v5) = v15;
  }
  *(_BYTE *)(a3 + 213) = v5;
  if ( (_BYTE)v5 )
  {
    v15 = (int)SQM::CensorAppID((SQM *)HIDWORD(v13), v14);
    Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(a3 + 220), (const WCHAR **)&v15, v15);
  }
  else
  {
    ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)(a3 + 220));
  }
  QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a3 - 48));
LABEL_10:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
  v16 = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v16);
  v26 = 0;
  if ( v23 )
  {
    if ( !_InterlockedExchangeAdd(v23, 0xFFFFFFFF) && v23 )
      wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v23);
    v23 = 0;
  }
  LOBYTE(v26) = 2;
  wil::details::shared_buffer::reset(&v22);
  LOBYTE(v26) = 1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v21);
  if ( v19 == 1 )
  {
    v19 = 2;
    v10 = QuietHoursServiceTraceProvider::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_DWORD *)v10 + 1), v20);
  }
  v19 = 3;
  LOBYTE(v26) = 0;
  if ( v18 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v17);
  return 0;
}
