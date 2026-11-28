/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBGJ_N1@Z @ 0x101D0964
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645664ABU?$_tlgWrapperByVal@$00@@7@Z @ 0x101CDE55 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_101CDE55.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@4ABU?$_tlgWrapperByVal@$00@@6@Z @ 0x101CE67F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapper.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z @ 0x101D3F83 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QAEPAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __thiscall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const unsigned __int16 *a2,
        int a3,
        bool a4,
        bool a5)
{
  int *v6; // esi
  int v7; // eax
  int *v8; // esi
  int v9; // eax
  _QWORD *v10; // ecx
  int v11; // ecx
  _QWORD *v12; // ebx
  DWORD CurrentThreadId; // eax
  int v14; // esi
  int v15; // edx
  WCHAR v16[3]; // [esp+Eh] [ebp-52h] BYREF
  const WCHAR *v17; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v18; // [esp+18h] [ebp-48h] BYREF
  const char *v19; // [esp+1Ch] [ebp-44h] BYREF
  int v20; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v21; // [esp+24h] [ebp-3Ch] BYREF
  const char *v22; // [esp+28h] [ebp-38h] BYREF
  int v23; // [esp+2Ch] [ebp-34h] BYREF
  const char *v24; // [esp+30h] [ebp-30h] BYREF
  int v25; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v26; // [esp+38h] [ebp-28h] BYREF
  int v27; // [esp+3Ch] [ebp-24h] BYREF
  const char *v28; // [esp+40h] [ebp-20h] BYREF
  int v29; // [esp+44h] [ebp-1Ch] BYREF
  int v30; // [esp+48h] [ebp-18h] BYREF
  int v31; // [esp+4Ch] [ebp-14h] BYREF
  int v32; // [esp+50h] [ebp-10h] BYREF
  int v33; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v34[2]; // [esp+58h] [ebp-8h] BYREF

  v6 = (int *)*((_DWORD *)this + 6);
  v7 = v6[15];
  if ( v7 < 0 && v7 == v6[17] )
    v8 = v6 + 16;
  else
    v8 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v9 = wil::details::static_lazy<AutoplayUILogging>::get(_lambda_b11d203b16e785e523d54c5386ac6501_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v10 = *(_QWORD **)(v9 + 4);
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x400000000000LL) )
    {
      LOBYTE(v16[0]) = a5;
      HIBYTE(v16[0]) = a4;
      *(_DWORD *)&v16[1] = a3;
      v17 = (const WCHAR *)a2;
      v18 = (const WCHAR *)v8[16];
      v19 = (const char *)v8[15];
      v20 = v8[14];
      v21 = (const WCHAR *)v8[13];
      v22 = (const char *)v8[12];
      v23 = v8[11];
      v24 = (const char *)v8[10];
      v25 = v8[4];
      v26 = (const WCHAR *)v8[3];
      v27 = *v8;
      v28 = (const char *)v8[17];
      v29 = v8[8];
      v30 = v8[7];
      v31 = v8[1];
      v32 = (int)v34;
      v34[1] = 0;
      v34[0] = 0x1000000;
      v33 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v11,
        (unsigned __int8 *)byte_1004FDAF,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v11,
        &v33,
        &v32,
        (int)&v31,
        (const char **)&v30,
        (int)&v29,
        &v28,
        (int)&v27,
        &v26,
        (const WCHAR *)&v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        &v18,
        &v17,
        &v16[1],
        (WCHAR *)((char *)v16 + 1),
        v16);
    }
  }
  else
  {
    v12 = *(_QWORD **)(v9 + 4);
    if ( *(_DWORD *)v12 > 5u && _tlgKeywordOn(v12, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_DWORD *)this + 6);
      v29 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v15 = *(_DWORD *)(v14 + 60);
      v31 = CurrentThreadId;
      HIBYTE(v16[0]) = a5;
      LOBYTE(v16[0]) = a4;
      v33 = a3;
      v32 = (int)a2;
      v30 = v15;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v12,
        (unsigned __int8 *)byte_1004FD29,
        (LPCGUID)(v14 + 8),
        (int)a2,
        &v29,
        (int)&v30,
        (int)&v31,
        (const WCHAR **)&v32,
        (const WCHAR *)&v33,
        v16,
        (WCHAR *)((char *)v16 + 1));
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 4));
}
