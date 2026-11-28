/*
 * XREFs of ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QAEXPAXPAUHWND__@@H@Z @ 0x102EA0B5
 * Callers:
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445444@Z @ 0x102DB11A (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DB11A.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x102DCA51 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall NotesManagerTraceLogging::TrySetSizeInternal::Stop(
        NotesManagerTraceLogging::TrySetSizeInternal *this,
        void *a2,
        HWND a3,
        int a4)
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
  int v14; // [esp+10h] [ebp-60h] BYREF
  HWND v15; // [esp+14h] [ebp-5Ch] BYREF
  void *v16; // [esp+18h] [ebp-58h] BYREF
  const char *v17; // [esp+1Ch] [ebp-54h] BYREF
  int v18; // [esp+20h] [ebp-50h] BYREF
  int v19; // [esp+24h] [ebp-4Ch] BYREF
  const WCHAR *v20; // [esp+28h] [ebp-48h] BYREF
  const char *v21; // [esp+2Ch] [ebp-44h] BYREF
  int v22; // [esp+30h] [ebp-40h] BYREF
  const WCHAR *v23; // [esp+34h] [ebp-3Ch] BYREF
  const char *v24; // [esp+38h] [ebp-38h] BYREF
  int v25; // [esp+3Ch] [ebp-34h] BYREF
  const char *v26; // [esp+40h] [ebp-30h] BYREF
  int v27; // [esp+44h] [ebp-2Ch] BYREF
  const WCHAR *v28; // [esp+48h] [ebp-28h] BYREF
  int v29; // [esp+4Ch] [ebp-24h] BYREF
  int v30; // [esp+50h] [ebp-20h] BYREF
  int v31; // [esp+54h] [ebp-1Ch] BYREF
  int v32; // [esp+58h] [ebp-18h] BYREF
  int v33; // [esp+5Ch] [ebp-14h] BYREF
  int v34; // [esp+60h] [ebp-10h] BYREF
  int v35; // [esp+64h] [ebp-Ch] BYREF
  _DWORD v36[2]; // [esp+68h] [ebp-8h] BYREF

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
      v15 = a3;
      v16 = a2;
      v17 = (const char *)v7[6];
      v18 = v7[9];
      v19 = v7[2];
      v20 = (const WCHAR *)v7[16];
      v21 = (const char *)v7[15];
      v22 = v7[14];
      v23 = (const WCHAR *)v7[13];
      v24 = (const char *)v7[12];
      v25 = v7[11];
      v26 = (const char *)v7[10];
      v27 = v7[4];
      v28 = (const WCHAR *)v7[3];
      v29 = *v7;
      v30 = v7[17];
      v31 = v7[8];
      v32 = v7[7];
      v33 = v7[1];
      v34 = (int)v36;
      v36[1] = 0;
      v36[0] = 0x1000000;
      v14 = 1;
      v35 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v9,
        (unsigned __int8 *)&byte_10061CDF,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v9,
        &v35,
        &v34,
        (int)&v33,
        (const char **)&v32,
        (int)&v31,
        (const char **)&v30,
        (int)&v29,
        &v28,
        (const WCHAR *)&v27,
        &v26,
        (const WCHAR *)&v25,
        &v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        &v20,
        (const WCHAR *)&v19,
        (const WCHAR *)&v18,
        &v17,
        (const WCHAR *)&v16,
        (const WCHAR *)&v15,
        (const WCHAR *)&v14);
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
      v34 = (int)a3;
      v33 = (int)a2;
      v31 = v13;
      v35 = 1;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v10,
        (unsigned __int8 *)&word_10061A62,
        (LPCGUID)(v12 + 8),
        0,
        &v30,
        (int)&v31,
        (int)&v32,
        (int)&v33,
        (int)&v34,
        (int)&v35);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::TrySetSizeInternal *)((char *)this + 4));
}
