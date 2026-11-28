/*
 * XREFs of ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QAEX_N0@Z @ 0x101D0D82
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@7@Z @ 0x101CE127 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_101CE127.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@5@Z @ 0x101CE73F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@@-$_tl.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __thiscall AutoplayUITelemetry::VolumeAutoplayInitiated::Stop(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        bool a2,
        bool a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  int v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  _QWORD *v10; // ebx
  DWORD CurrentThreadId; // eax
  int v12; // esi
  int v13; // edx
  int v14; // ecx
  WCHAR v15[3]; // [esp+Eh] [ebp-4Ah] BYREF
  const char *v16; // [esp+14h] [ebp-44h] BYREF
  int v17; // [esp+18h] [ebp-40h] BYREF
  const WCHAR *v18; // [esp+1Ch] [ebp-3Ch] BYREF
  const char *v19; // [esp+20h] [ebp-38h] BYREF
  int v20; // [esp+24h] [ebp-34h] BYREF
  const char *v21; // [esp+28h] [ebp-30h] BYREF
  int v22; // [esp+2Ch] [ebp-2Ch] BYREF
  const WCHAR *v23; // [esp+30h] [ebp-28h] BYREF
  int v24; // [esp+34h] [ebp-24h] BYREF
  const char *v25; // [esp+38h] [ebp-20h] BYREF
  int v26; // [esp+3Ch] [ebp-1Ch] BYREF
  const char *v27; // [esp+40h] [ebp-18h] BYREF
  int v28; // [esp+44h] [ebp-14h] BYREF
  int v29; // [esp+48h] [ebp-10h] BYREF
  int v30; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v31[2]; // [esp+50h] [ebp-8h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v7 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v8 = *(_QWORD **)(v7 + 4);
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x200000000000LL) )
    {
      LOBYTE(v15[0]) = a3;
      HIBYTE(v15[0]) = a2;
      *(_DWORD *)&v15[1] = v6[16];
      v16 = (const char *)v6[15];
      v17 = v6[14];
      v18 = (const WCHAR *)v6[13];
      v19 = (const char *)v6[12];
      v20 = v6[11];
      v21 = (const char *)v6[10];
      v22 = v6[4];
      v23 = (const WCHAR *)v6[3];
      v24 = *v6;
      v25 = (const char *)v6[17];
      v26 = v6[8];
      v27 = (const char *)v6[7];
      v28 = v6[1];
      v29 = (int)v31;
      v31[1] = 0;
      v31[0] = 0x1000000;
      v30 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v9,
        (unsigned __int8 *)byte_100508F9,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v9,
        &v30,
        &v29,
        (int)&v28,
        &v27,
        (int)&v26,
        &v25,
        (int)&v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        &v18,
        (const WCHAR *)&v17,
        &v16,
        (const WCHAR **)&v15[1],
        (WCHAR *)((char *)v15 + 1),
        v15);
    }
  }
  else
  {
    v10 = *(_QWORD **)(v7 + 4);
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v12 + 60);
      v30 = CurrentThreadId;
      HIBYTE(v15[0]) = a3;
      LOBYTE(v14) = a2;
      LOBYTE(v15[0]) = a2;
      v29 = v13;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v10,
        (unsigned __int8 *)byte_10050885,
        (LPCGUID)(v12 + 8),
        v14,
        &v28,
        (int)&v29,
        (int)&v30,
        (int)v15,
        (int)v15 + 1);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::VolumeAutoplayInitiated *)((char *)this + 4));
}
