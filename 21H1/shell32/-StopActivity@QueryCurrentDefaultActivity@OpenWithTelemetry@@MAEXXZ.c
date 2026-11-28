/*
 * XREFs of ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MAEXXZ @ 0x6991DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A255E7 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A255E7.c)
 */

void __thiscall OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  _DWORD *v5; // ecx
  int v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // ecx
  _DWORD v9[2]; // [esp+10h] [ebp-D0h] BYREF
  int v10; // [esp+18h] [ebp-C8h] BYREF
  DWORD v11; // [esp+1Ch] [ebp-C4h] BYREF
  RTL_SRWLOCK *v12; // [esp+20h] [ebp-C0h] BYREF
  const QITAB *v13; // [esp+24h] [ebp-BCh] BYREF
  _DWORD *v14; // [esp+28h] [ebp-B8h] BYREF
  int v15; // [esp+2Ch] [ebp-B4h] BYREF
  int v16; // [esp+30h] [ebp-B0h] BYREF
  int v17; // [esp+34h] [ebp-ACh] BYREF
  int v18; // [esp+38h] [ebp-A8h] BYREF
  int v19; // [esp+3Ch] [ebp-A4h] BYREF
  int v20; // [esp+40h] [ebp-A0h] BYREF
  int v21; // [esp+44h] [ebp-9Ch] BYREF
  int v22; // [esp+48h] [ebp-98h] BYREF
  int v23; // [esp+4Ch] [ebp-94h] BYREF
  int v24; // [esp+50h] [ebp-90h] BYREF
  int v25; // [esp+54h] [ebp-8Ch] BYREF
  int v26; // [esp+58h] [ebp-88h] BYREF
  int v27; // [esp+5Ch] [ebp-84h] BYREF
  int v28; // [esp+60h] [ebp-80h] BYREF
  int v29; // [esp+64h] [ebp-7Ch] BYREF
  int v30; // [esp+68h] [ebp-78h] BYREF
  int v31; // [esp+6Ch] [ebp-74h] BYREF
  void (__stdcall *v32)(PSRWLOCK); // [esp+70h] [ebp-70h] BYREF
  RTL_SRWLOCK *v33; // [esp+74h] [ebp-6Ch] BYREF
  _DWORD v34[20]; // [esp+78h] [ebp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+C8h] [ebp-18h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  if ( v4 )
  {
    wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
    v5 = (_DWORD *)*((_DWORD *)OpenWithLogging::Instance() + 1);
    if ( *v5 > 5u )
    {
      v31 = v4[6];
      v30 = v4[9];
      v29 = v4[2];
      v28 = v4[16];
      v27 = v4[15];
      v26 = v4[14];
      v25 = v4[13];
      v24 = v4[12];
      v23 = v4[11];
      v22 = v4[10];
      v21 = v4[4];
      v20 = v4[3];
      v19 = *v4;
      v18 = v4[17];
      v17 = v4[8];
      v16 = v4[7];
      v15 = v4[1];
      v14 = v9;
      v9[0] = 0x1000000;
      v9[1] = 0;
      v13 = &`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v5,
        &v13,
        &v14,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29,
        &v30,
        &v31);
    }
  }
  else
  {
    wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &v12);
    **((_DWORD **)this + 6) = 2;
    if ( v12 )
    {
      v33 = v12;
      v32 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v33);
    }
    v6 = *((_DWORD *)OpenWithLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v11 = CurrentThreadId;
      v10 = *(_DWORD *)(v8 + 60);
      v34[16] = &v11;
      v34[12] = &v10;
      *(_DWORD *)&EventDescriptor.Level = 517;
      v34[0] = *(_DWORD *)(v6 + 4);
      v34[17] = 0;
      v34[18] = 4;
      v34[19] = 0;
      v34[13] = 0;
      v34[14] = 4;
      v34[15] = 0;
      v34[8] = `Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      v34[9] = 0;
      v34[10] = 8;
      v34[11] = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v34[1] = 0;
      v34[2] = *(unsigned __int16 *)v34[0];
      v34[3] = 2;
      v34[4] = &unk_6986D3FC;
      v34[5] = 0;
      v34[6] = 80;
      v34[7] = 1;
      v32 = (void (__stdcall *)(PSRWLOCK))(&_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata);
      EtwEventWriteTransfer(
        *(_QWORD *)(v6 + 24),
        &EventDescriptor,
        (LPCGUID)(v8 + 8),
        0,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::QueryCurrentDefaultActivity *)((char *)this + 4));
}
