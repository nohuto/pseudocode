/*
 * XREFs of ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QAEXPBG_N1@Z @ 0x101D0F67
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@76@Z @ 0x101CE3CC (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_101CE3CC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@5ABU?$_tlgWrapSz@G@@@Z @ 0x101CE7D0 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U-$_tl.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __thiscall AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(
        AutoplayUITelemetry::VolumeAutoplaySniffComplete *this,
        const unsigned __int16 *a2,
        bool a3,
        bool a4)
{
  int *v5; // esi
  int v6; // eax
  int *v7; // esi
  int v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _QWORD *v11; // ebx
  DWORD CurrentThreadId; // eax
  int v13; // esi
  const unsigned __int16 *v14; // ecx
  int v15; // edx
  WCHAR v16[3]; // [esp+12h] [ebp-4Eh] BYREF
  const WCHAR *v17; // [esp+18h] [ebp-48h] BYREF
  const char *v18; // [esp+1Ch] [ebp-44h] BYREF
  int v19; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v20; // [esp+24h] [ebp-3Ch] BYREF
  const char *v21; // [esp+28h] [ebp-38h] BYREF
  int v22; // [esp+2Ch] [ebp-34h] BYREF
  const char *v23; // [esp+30h] [ebp-30h] BYREF
  int v24; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v25; // [esp+38h] [ebp-28h] BYREF
  int v26; // [esp+3Ch] [ebp-24h] BYREF
  const char *v27; // [esp+40h] [ebp-20h] BYREF
  int v28; // [esp+44h] [ebp-1Ch] BYREF
  int v29; // [esp+48h] [ebp-18h] BYREF
  int v30; // [esp+4Ch] [ebp-14h] BYREF
  int v31; // [esp+50h] [ebp-10h] BYREF
  int v32; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v33[2]; // [esp+58h] [ebp-8h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v8 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    v9 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x200000000000LL) )
    {
      *(_DWORD *)&v16[1] = a2;
      LOBYTE(v16[0]) = a4;
      HIBYTE(v16[0]) = a3;
      v17 = (const WCHAR *)v7[16];
      v18 = (const char *)v7[15];
      v19 = v7[14];
      v20 = (const WCHAR *)v7[13];
      v21 = (const char *)v7[12];
      v22 = v7[11];
      v23 = (const char *)v7[10];
      v24 = v7[4];
      v25 = (const WCHAR *)v7[3];
      v26 = *v7;
      v27 = (const char *)v7[17];
      v28 = v7[8];
      v29 = v7[7];
      v30 = v7[1];
      v31 = (int)v33;
      v33[1] = 0;
      v33[0] = 0x1000000;
      v32 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v10,
        (unsigned __int8 *)byte_1005052F,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v10,
        &v32,
        &v31,
        (int)&v30,
        (const char **)&v29,
        (int)&v28,
        &v27,
        (int)&v26,
        &v25,
        (const WCHAR *)&v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        &v20,
        (const WCHAR *)&v19,
        &v18,
        &v17,
        (WCHAR *)((char *)v16 + 1),
        v16,
        (const WCHAR **)&v16[1]);
    }
  }
  else
  {
    v11 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v14 = a2;
      v32 = (int)a2;
      v15 = *(_DWORD *)(v13 + 60);
      v31 = CurrentThreadId;
      HIBYTE(v16[0]) = a4;
      LOBYTE(v14) = a3;
      LOBYTE(v16[0]) = a3;
      v30 = v15;
      v29 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        (int)v11,
        (unsigned __int8 *)dword_1005049C,
        (LPCGUID)(v13 + 8),
        (int)v14,
        &v29,
        (int)&v30,
        (int)&v31,
        (int)v16,
        (int)v16 + 1,
        (const WCHAR **)&v32);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::VolumeAutoplaySniffComplete *)((char *)this + 4));
}
