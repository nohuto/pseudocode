/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXPAUHWND__@@0_N0@Z @ 0x10291D2A
 * Callers:
 *     _lambda_ee47c7fd556cef47574de6a98b07c14e_::operator() @ 0x1028DC17 (_lambda_ee47c7fd556cef47574de6a98b07c14e_--operator().c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644544ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x1028C9A5 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1028C9A5.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x1028CCF7 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U2@.c)
 */

void __thiscall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        HWND a2,
        HWND a3,
        bool a4,
        HWND a5)
{
  int *v6; // esi
  int v7; // eax
  int *v8; // esi
  struct InputDial::InputDialTelemetry *v9; // eax
  _DWORD *v10; // ecx
  _DWORD *v11; // ebx
  DWORD CurrentThreadId; // eax
  int v13; // esi
  int v14; // edx
  _DWORD v15[3]; // [esp+10h] [ebp-68h] BYREF
  int v16; // [esp+1Ch] [ebp-5Ch] BYREF
  int v17; // [esp+20h] [ebp-58h] BYREF
  int v18; // [esp+24h] [ebp-54h] BYREF
  int v19; // [esp+28h] [ebp-50h] BYREF
  int v20; // [esp+2Ch] [ebp-4Ch] BYREF
  int v21; // [esp+30h] [ebp-48h] BYREF
  int v22; // [esp+34h] [ebp-44h] BYREF
  const WCHAR *v23; // [esp+38h] [ebp-40h] BYREF
  int v24; // [esp+3Ch] [ebp-3Ch] BYREF
  const char *v25; // [esp+40h] [ebp-38h] BYREF
  int v26; // [esp+44h] [ebp-34h] BYREF
  const char *v27; // [esp+48h] [ebp-30h] BYREF
  const WCHAR *v28; // [esp+4Ch] [ebp-2Ch] BYREF
  int v29; // [esp+50h] [ebp-28h] BYREF
  const char *v30; // [esp+54h] [ebp-24h] BYREF
  const WCHAR *v31; // [esp+58h] [ebp-20h] BYREF
  int v32; // [esp+5Ch] [ebp-1Ch] BYREF
  int v33; // [esp+60h] [ebp-18h] BYREF
  const char *v34; // [esp+64h] [ebp-14h] BYREF
  HWND v35; // [esp+68h] [ebp-10h] BYREF
  HWND v36; // [esp+6Ch] [ebp-Ch] BYREF
  HWND v37; // [esp+70h] [ebp-8h] BYREF
  int var1; // [esp+77h] [ebp-1h] BYREF

  v6 = (int *)*((_DWORD *)this + 6);
  v7 = v6[15];
  if ( v7 < 0 && v7 == v6[17] )
    v8 = v6 + 16;
  else
    v8 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v9 = InputDial::InputDialTelemetry::Instance();
  if ( v8 )
  {
    v10 = (_DWORD *)*((_DWORD *)v9 + 1);
    if ( *v10 > 5u )
    {
      v37 = a5;
      LOBYTE(var1) = a4;
      v36 = a3;
      v35 = a2;
      v34 = (const char *)v8[6];
      v33 = v8[9];
      v32 = v8[2];
      v31 = (const WCHAR *)v8[16];
      v30 = (const char *)v8[15];
      v29 = v8[14];
      v28 = (const WCHAR *)v8[13];
      v27 = (const char *)v8[12];
      v26 = v8[11];
      v25 = (const char *)v8[10];
      v24 = v8[4];
      v23 = (const WCHAR *)v8[3];
      v22 = *v8;
      v21 = v8[17];
      v20 = v8[8];
      v19 = v8[7];
      v18 = v8[1];
      v17 = (int)v15;
      v15[1] = 0;
      v15[0] = 0x1000000;
      v16 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v10,
        (unsigned __int8 *)byte_1005910D,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v10,
        &v16,
        &v17,
        (int)&v18,
        (const char **)&v19,
        (int)&v20,
        (const char **)&v21,
        (int)&v22,
        &v23,
        (const WCHAR *)&v24,
        &v25,
        (const WCHAR *)&v26,
        &v27,
        &v28,
        (const WCHAR *)&v29,
        &v30,
        &v31,
        (const WCHAR *)&v32,
        (const WCHAR *)&v33,
        &v34,
        (const WCHAR *)&v35,
        (const WCHAR *)&v36,
        (const WCHAR *)&var1,
        (const WCHAR *)&v37);
    }
  }
  else
  {
    v11 = (_DWORD *)*((_DWORD *)v9 + 1);
    if ( *v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v21 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v13 + 60);
      v19 = CurrentThreadId;
      v16 = (int)a5;
      LOBYTE(var1) = a4;
      v17 = (int)a3;
      v18 = (int)a2;
      v20 = v14;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v11,
        (unsigned __int8 *)dword_1005945C,
        (LPCGUID)(v13 + 8),
        (int)a2,
        &v21,
        (int)&v20,
        (int)&v19,
        (int)&v18,
        (int)&v17,
        (int)&var1,
        (int)&v16);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)((char *)this + 4));
}
