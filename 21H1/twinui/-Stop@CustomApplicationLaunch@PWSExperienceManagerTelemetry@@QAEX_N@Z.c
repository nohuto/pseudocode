/*
 * XREFs of ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254847
 * Callers:
 *     _lambda_4229e29e5deef62b4f3c77e103f6aea2_::operator() @ 0x10138A08 (_lambda_4229e29e5deef62b4f3c77e103f6aea2_--operator().c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x1023C27F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564@Z @ 0x1024E966 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1024E966.c)
 *     ?Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10253740 (-Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 */

void __thiscall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this,
        bool a2)
{
  int *v3; // edi
  int v4; // eax
  int *v5; // edi
  const struct _tlgProvider_t *v6; // eax
  int v7; // ecx
  int v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // ecx
  BOOL v11; // [esp+Ch] [ebp-4Ch] BYREF
  const WCHAR *v12; // [esp+10h] [ebp-48h] BYREF
  const char *v13; // [esp+14h] [ebp-44h] BYREF
  int v14; // [esp+18h] [ebp-40h] BYREF
  const WCHAR *v15; // [esp+1Ch] [ebp-3Ch] BYREF
  const char *v16; // [esp+20h] [ebp-38h] BYREF
  int v17; // [esp+24h] [ebp-34h] BYREF
  const char *v18; // [esp+28h] [ebp-30h] BYREF
  int v19; // [esp+2Ch] [ebp-2Ch] BYREF
  const WCHAR *v20; // [esp+30h] [ebp-28h] BYREF
  int v21; // [esp+34h] [ebp-24h] BYREF
  const char *v22; // [esp+38h] [ebp-20h] BYREF
  int v23; // [esp+3Ch] [ebp-1Ch] BYREF
  int v24; // [esp+40h] [ebp-18h] BYREF
  int v25; // [esp+44h] [ebp-14h] BYREF
  int v26; // [esp+48h] [ebp-10h] BYREF
  int v27; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v28[2]; // [esp+50h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = PWSExperienceManagerLogging::Provider();
  if ( v5 )
  {
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v11 = a2;
      v12 = (const WCHAR *)v5[16];
      v13 = (const char *)v5[15];
      v14 = v5[14];
      v15 = (const WCHAR *)v5[13];
      v16 = (const char *)v5[12];
      v17 = v5[11];
      v18 = (const char *)v5[10];
      v19 = v5[4];
      v20 = (const WCHAR *)v5[3];
      v21 = *v5;
      v22 = (const char *)v5[17];
      v23 = v5[8];
      v24 = v5[7];
      v25 = v5[1];
      v26 = (int)v28;
      v28[0] = 0x1000000;
      v28[1] = 0;
      v27 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v7,
        (unsigned __int8 *)byte_10055C61,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v7,
        &v27,
        &v26,
        (int)&v25,
        (const char **)&v24,
        (int)&v23,
        &v22,
        (int)&v21,
        &v20,
        (const WCHAR *)&v19,
        &v18,
        (const WCHAR *)&v17,
        &v16,
        &v15,
        (const WCHAR *)&v14,
        &v13,
        &v12,
        (const WCHAR *)&v11);
    }
  }
  else
  {
    v8 = (int)v6;
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v26 = CurrentThreadId;
      v24 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v25 = *(_DWORD *)(v10 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        (unsigned __int8 *)byte_10055DA3,
        (LPCGUID)(v10 + 8),
        0,
        &v24,
        (int)&v25,
        (int)&v26,
        (int)&v27);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 4));
}
