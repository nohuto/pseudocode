/*
 * XREFs of ?StopActivity@SystemModeChangedActivity@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18012E090
 * Callers:
 *     ??1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012E2FC (--1SystemModeChangedActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012FE14 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180001E08 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180001F44 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B0F3C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B1028 (-LockExclusive@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800F1D08 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SystemModeChangedActivity::StopActivity(
        PersonalizeSettingsTelemetry::SystemModeChangedActivity *this)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // [rsp+A0h] [rbp-19h] BYREF
  int v13; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v23[4]; // [rsp+F0h] [rbp+37h] BYREF
  PSRWLOCK SRWLock; // [rsp+120h] [rbp+67h] BYREF
  __int64 v25; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+130h] [rbp+77h] BYREF
  __int64 v27; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 < 0 && v3 == *(_DWORD *)(v1 + 84) )
    v4 = v1 + 80;
  else
    v4 = 0LL;
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v5 = SRWLock;
  **((_DWORD **)this + 6) = 2;
  if ( v4 )
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v7 = *((_QWORD *)this + 6);
      v14 = *(_QWORD *)(v4 + 112);
      v15 = *(_QWORD *)(v4 + 104);
      LODWORD(SRWLock) = *(_DWORD *)(v4 + 96);
      v16 = *(_QWORD *)(v4 + 88);
      v17 = *(_QWORD *)(v4 + 80);
      LODWORD(v25) = *(_DWORD *)(v4 + 72);
      v18 = *(_QWORD *)(v4 + 64);
      LODWORD(v26) = *(_DWORD *)(v4 + 24);
      v19 = *(_QWORD *)(v4 + 16);
      LODWORD(v27) = *(_DWORD *)v4;
      v20 = *(_QWORD *)(v4 + 120);
      v12 = *(_DWORD *)(v4 + 56);
      v21 = *(_QWORD *)(v4 + 48);
      v13 = *(_DWORD *)(v4 + 4);
      v22 = 0x1000000LL;
      v23[0] = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (__int64)v6,
        (unsigned __int8 *)dword_1802F8E6E,
        (const GUID *)(v7 + 8),
        (__int64)v6,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v13,
        (const CHAR **)&v21,
        (__int64)&v12,
        (const CHAR **)&v20,
        (__int64)&v27,
        (const WCHAR **)&v19,
        (__int64)&v26,
        (const CHAR **)&v18,
        (__int64)&v25,
        (const CHAR **)&v17,
        (const WCHAR **)&v16,
        (__int64)&SRWLock,
        (const CHAR **)&v15,
        (const WCHAR **)&v14);
    }
  }
  else
  {
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v8 = PersonalizeSettingsLogging::Provider();
    v9 = (__int64)v8;
    if ( *(_DWORD *)v8 > 5u
      && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      LODWORD(SRWLock) = CurrentThreadId;
      LODWORD(v25) = *(_DWORD *)(v11 + 76);
      v26 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_1802F8E14,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&SRWLock);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PersonalizeSettingsTelemetry::SystemModeChangedActivity *)((char *)this + 8));
}
