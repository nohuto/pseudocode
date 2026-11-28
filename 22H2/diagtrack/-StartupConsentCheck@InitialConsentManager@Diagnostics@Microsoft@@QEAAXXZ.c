/*
 * XREFs of ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B12C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x180007AA4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117F94 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18013A190 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x1801990AC (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 *     ?IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801B10D0 (-IsOobeInProgress@InitialConsentManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B1120 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     QueryUpgradeValue @ 0x180248B50 (QueryUpgradeValue.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::StartupConsentCheck(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  int IsOobeInProgress; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // dx
  int IsInternalRing; // esi
  int UpgradeValue; // eax
  __int64 v8; // r8
  bool v9; // bl
  __int64 v10; // rcx
  __int64 v11; // r9
  const char *v12; // r9
  BOOL v13[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v15; // [rsp+98h] [rbp+48h] BYREF
  DWORD LastError; // [rsp+9Ch] [rbp+4Ch]
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  __int64 (__fastcall *v18)(_QWORD); // [rsp+A8h] [rbp+58h] BYREF

  IsOobeInProgress = (unsigned __int8)Microsoft::Diagnostics::InitialConsentManager::IsOobeInProgress(this);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    v15 = IsOobeInProgress;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      byte_180333A26,
      v3,
      v4,
      (__int64)&v15);
  }
  if ( !(_BYTE)IsOobeInProgress )
  {
    v5 = 0;
LABEL_6:
    Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData((__int64)this, v5);
    return;
  }
  LOBYTE(v15) = 0;
  IsInternalRing = Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing((bool *)&v15);
  UpgradeValue = QueryUpgradeValue();
  LODWORD(v8) = *(_DWORD *)&CallbackContext;
  v9 = UpgradeValue != 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    LODWORD(v17) = (unsigned __int8)v15;
    v13[0] = v9;
    LODWORD(v18) = IsInternalRing;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_1803339AD,
      v8,
      v11,
      (__int64)v13,
      (__int64)&v18,
      (__int64)&v17);
    LODWORD(v8) = *(_DWORD *)&CallbackContext;
  }
  if ( v9 && IsInternalRing >= 0 && (_BYTE)v15 )
  {
    v5 = 3;
    goto LABEL_6;
  }
  if ( (unsigned int)v8 > 4 && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180333A6E);
  if ( *((_QWORD *)this + 2) )
  {
    v17 = *((_QWORD *)this + 2);
    LOBYTE(v15) = 0;
    LastError = GetLastError();
    v18 = (__int64 (__fastcall *)(_QWORD))UnregisterWaitUntilOOBECompleted;
    wistd::invoke<int (*)(void *),void * &>(&v18, &v17);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v15);
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( !(unsigned int)RegisterWaitUntilOOBECompleted(
                        Microsoft::Diagnostics::InitialConsentManager::StaticOobeCompletedCallback,
                        this,
                        (char *)this + 16) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\initialconsentmanager.cpp",
      v12);
    JUMPOUT(0x1801B146ELL);
  }
}
