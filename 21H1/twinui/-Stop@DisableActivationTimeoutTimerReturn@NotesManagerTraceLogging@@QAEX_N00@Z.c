/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E7512
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445ABU?$_tlgWrapperByVal@$00@@77@Z @ 0x102DC11C (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DC11C.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCDE9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U3@@-$.c)
 */

void __thiscall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        bool a2,
        bool a3,
        bool a4)
{
  int *v5; // esi
  int v6; // eax
  int *v7; // esi
  struct NotesManagerLogging *v8; // eax
  _DWORD *v9; // ecx
  _DWORD *v10; // ebx
  DWORD CurrentThreadId; // eax
  int v12; // esi
  int v13; // edx
  _BYTE v14[7]; // [esp+11h] [ebp-57h] BYREF
  int v15; // [esp+18h] [ebp-50h] BYREF
  int v16; // [esp+1Ch] [ebp-4Ch] BYREF
  const WCHAR *v17; // [esp+20h] [ebp-48h] BYREF
  const char *v18; // [esp+24h] [ebp-44h] BYREF
  int v19; // [esp+28h] [ebp-40h] BYREF
  const WCHAR *v20; // [esp+2Ch] [ebp-3Ch] BYREF
  const char *v21; // [esp+30h] [ebp-38h] BYREF
  int v22; // [esp+34h] [ebp-34h] BYREF
  const char *v23; // [esp+38h] [ebp-30h] BYREF
  int v24; // [esp+3Ch] [ebp-2Ch] BYREF
  const WCHAR *v25; // [esp+40h] [ebp-28h] BYREF
  int v26; // [esp+44h] [ebp-24h] BYREF
  const char *v27; // [esp+48h] [ebp-20h] BYREF
  int v28; // [esp+4Ch] [ebp-1Ch] BYREF
  const char *v29; // [esp+50h] [ebp-18h] BYREF
  int v30; // [esp+54h] [ebp-14h] BYREF
  int v31; // [esp+58h] [ebp-10h] BYREF
  int v32; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v33[2]; // [esp+60h] [ebp-8h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v8 = NotesManagerLogging::Instance();
  if ( v7 )
  {
    v9 = (_DWORD *)*((_DWORD *)v8 + 1);
    if ( *v9 > 5u )
    {
      v14[0] = a4;
      v14[1] = a3;
      v14[2] = a2;
      *(_DWORD *)&v14[3] = v7[6];
      v15 = v7[9];
      v16 = v7[2];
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
      v29 = (const char *)v7[7];
      v30 = v7[1];
      v31 = (int)v33;
      v33[1] = 0;
      v33[0] = 0x1000000;
      v32 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v9,
        (unsigned __int8 *)byte_1005E18D,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v9,
        &v32,
        &v31,
        (int)&v30,
        &v29,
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
        (const WCHAR *)&v16,
        (const WCHAR *)&v15,
        (const char **)&v14[3],
        (const WCHAR *)&v14[2],
        (const WCHAR *)&v14[1],
        (const WCHAR *)v14);
    }
  }
  else
  {
    v10 = (_DWORD *)*((_DWORD *)v8 + 1);
    if ( *v10 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v30 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v12 + 60);
      v32 = CurrentThreadId;
      v14[2] = a4;
      v14[1] = a3;
      v14[0] = a2;
      v31 = v13;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v10,
        (unsigned __int8 *)&byte_1005E313,
        (LPCGUID)(v12 + 8),
        0,
        &v30,
        (int)&v31,
        (int)&v32,
        (int)v14,
        (int)&v14[1],
        (int)&v14[2]);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 4));
}
