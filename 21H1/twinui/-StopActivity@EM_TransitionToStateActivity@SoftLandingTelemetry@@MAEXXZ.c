/*
 * XREFs of ?StopActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@MAEXXZ @ 0x1024ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 */

void __thiscall SoftLandingTelemetry::EM_TransitionToStateActivity::StopActivity(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  struct SoftLandingLogging *v5; // eax
  _DWORD *v6; // ecx
  _DWORD *v7; // edi
  DWORD CurrentThreadId; // eax
  int v9; // edx
  _DWORD v10[3]; // [esp+8h] [ebp-58h] BYREF
  int v11; // [esp+14h] [ebp-4Ch] BYREF
  int v12; // [esp+18h] [ebp-48h] BYREF
  int v13; // [esp+1Ch] [ebp-44h] BYREF
  const char *v14; // [esp+20h] [ebp-40h] BYREF
  int v15; // [esp+24h] [ebp-3Ch] BYREF
  const char *v16; // [esp+28h] [ebp-38h] BYREF
  int v17; // [esp+2Ch] [ebp-34h] BYREF
  const WCHAR *v18; // [esp+30h] [ebp-30h] BYREF
  int v19; // [esp+34h] [ebp-2Ch] BYREF
  const char *v20; // [esp+38h] [ebp-28h] BYREF
  int v21; // [esp+3Ch] [ebp-24h] BYREF
  const char *v22; // [esp+40h] [ebp-20h] BYREF
  const WCHAR *v23; // [esp+44h] [ebp-1Ch] BYREF
  int v24; // [esp+48h] [ebp-18h] BYREF
  const char *v25; // [esp+4Ch] [ebp-14h] BYREF
  const WCHAR *v26; // [esp+50h] [ebp-10h] BYREF
  int v27; // [esp+54h] [ebp-Ch] BYREF
  int v28; // [esp+58h] [ebp-8h] BYREF
  const char *v29; // [esp+5Ch] [ebp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v5 = SoftLandingLogging::Instance();
  if ( v4 )
  {
    v6 = (_DWORD *)*((_DWORD *)v5 + 1);
    if ( *v6 > 5u )
    {
      v29 = (const char *)v4[6];
      v28 = v4[9];
      v27 = v4[2];
      v26 = (const WCHAR *)v4[16];
      v25 = (const char *)v4[15];
      v24 = v4[14];
      v23 = (const WCHAR *)v4[13];
      v22 = (const char *)v4[12];
      v21 = v4[11];
      v20 = (const char *)v4[10];
      v19 = v4[4];
      v18 = (const WCHAR *)v4[3];
      v17 = *v4;
      v16 = (const char *)v4[17];
      v15 = v4[8];
      v14 = (const char *)v4[7];
      v13 = v4[1];
      v12 = (int)v10;
      v10[1] = 0;
      v10[0] = 0x1000000;
      v11 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v6,
        (unsigned __int8 *)&word_10054A26,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v6,
        &v11,
        &v12,
        (int)&v13,
        &v14,
        (int)&v15,
        &v16,
        (int)&v17,
        &v18,
        (const WCHAR *)&v19,
        &v20,
        (const WCHAR *)&v21,
        &v22,
        &v23,
        (const WCHAR *)&v24,
        &v25,
        &v26,
        (const WCHAR *)&v27,
        (const WCHAR *)&v28,
        &v29);
    }
  }
  else
  {
    v7 = (_DWORD *)*((_DWORD *)v5 + 1);
    if ( *v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_DWORD *)this + 6);
      v11 = CurrentThreadId;
      v13 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v9 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v7,
        (unsigned __int8 *)&byte_1005497F,
        (LPCGUID)(v9 + 8),
        0,
        &v13,
        (int)&v12,
        (int)&v11);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((SoftLandingTelemetry::EM_TransitionToStateActivity *)((char *)this + 4));
}
