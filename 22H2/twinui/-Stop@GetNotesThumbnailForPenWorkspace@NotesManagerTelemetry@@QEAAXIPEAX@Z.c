/*
 * XREFs of ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802D3698
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802CBEF0 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A568 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18003DC48 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180156174 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645643@Z @ 0x1802C5180 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C5180.c)
 */

void __fastcall NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(
        NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *this,
        int a2,
        __int64 a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // ecx
  int v20; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+B4h] [rbp-7Ch] BYREF
  int v22; // [rsp+B8h] [rbp-78h] BYREF
  int v23; // [rsp+BCh] [rbp-74h] BYREF
  int v24; // [rsp+C0h] [rbp-70h] BYREF
  int v25; // [rsp+C4h] [rbp-6Ch] BYREF
  int v26; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v33; // [rsp+100h] [rbp-30h] BYREF
  __int64 v34; // [rsp+108h] [rbp-28h] BYREF
  __int64 v35; // [rsp+110h] [rbp-20h] BYREF
  __int64 v36; // [rsp+118h] [rbp-18h] BYREF
  __int64 v37; // [rsp+120h] [rbp-10h] BYREF
  char v38[32]; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v39; // [rsp+150h] [rbp+20h]
  int v40; // [rsp+158h] [rbp+28h]
  int v41; // [rsp+15Ch] [rbp+2Ch]
  int *v42; // [rsp+160h] [rbp+30h]
  int v43; // [rsp+168h] [rbp+38h]
  int v44; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v45; // [rsp+170h] [rbp+40h]
  int v46; // [rsp+178h] [rbp+48h]
  int v47; // [rsp+17Ch] [rbp+4Ch]
  int *v48; // [rsp+180h] [rbp+50h]
  int v49; // [rsp+188h] [rbp+58h]
  int v50; // [rsp+18Ch] [rbp+5Ch]
  __int64 *v51; // [rsp+190h] [rbp+60h]
  int v52; // [rsp+198h] [rbp+68h]
  int v53; // [rsp+19Ch] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<NotesManagerLogging>::get(
          v9,
          _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    v11 = (_DWORD *)v10[1];
    if ( *v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v30 = *((_QWORD *)v8 + 14);
      v14 = *((_QWORD *)this + 6);
      v31 = *((_QWORD *)v8 + 13);
      v15 = v8[24];
      v28 = 0LL;
      v24 = v15;
      v32 = *((_QWORD *)v8 + 11);
      v33 = *((_QWORD *)v8 + 10);
      v25 = v8[18];
      v34 = *((_QWORD *)v8 + 8);
      v26 = v8[6];
      v35 = *((_QWORD *)v8 + 2);
      v20 = *v8;
      v36 = *((_QWORD *)v8 + 15);
      v21 = v8[14];
      v37 = *((_QWORD *)v8 + 6);
      v22 = v8[1];
      v29 = a3;
      v23 = a2;
      v27 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v12,
        (unsigned __int8 *)dword_1804F34DE,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v22,
        (const char **)&v37,
        (__int64)&v21,
        (const char **)&v36,
        (__int64)&v20,
        (const WCHAR **)&v35,
        (__int64)&v26,
        (const char **)&v34,
        (__int64)&v25,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v24,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v23,
        (__int64)&v29);
    }
  }
  else
  {
    v16 = (_DWORD *)v10[1];
    if ( *v16 > 5u && tlgKeywordOn(v10[1], 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 6);
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v19 = *(_DWORD *)(v18 + 76);
      v27 = 0LL;
      v44 = 0;
      v41 = 0;
      v21 = CurrentThreadId;
      v51 = &v28;
      v48 = &v22;
      v45 = &v21;
      v42 = &v20;
      v20 = v19;
      v39 = &v27;
      v49 = 4;
      v46 = 4;
      v43 = 4;
      v28 = a3;
      v22 = a2;
      v52 = 8;
      v40 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v16,
        (unsigned __int8 *)dword_1804F346C,
        (const GUID *)(v18 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)((char *)this + 8));
}
