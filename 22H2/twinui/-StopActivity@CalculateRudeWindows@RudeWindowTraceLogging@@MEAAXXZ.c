/*
 * XREFs of ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x1800689A0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180040DA0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083B44 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     atexit @ 0x1800B89B8 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18012CE54 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18012CE54.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18012DFC0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180156174 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  int *v2; // rax
  int v3; // ecx
  RTL_SRWLOCK *v4; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v11; // ecx
  REGHANDLE v12; // rcx
  char *v13; // rbx
  __int64 *v14; // rcx
  __int64 v15; // rax
  int *v16; // rdi
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // r8
  void (*v20)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int UserDataCount; // [rsp+20h] [rbp-120h]
  unsigned int v22; // [rsp+C0h] [rbp-80h] BYREF
  int v23; // [rsp+C4h] [rbp-7Ch] BYREF
  int v24; // [rsp+C8h] [rbp-78h] BYREF
  int v25; // [rsp+CCh] [rbp-74h] BYREF
  int v26; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D4h] [rbp-6Ch] BYREF
  int v28; // [rsp+D8h] [rbp-68h] BYREF
  int v29; // [rsp+DCh] [rbp-64h] BYREF
  int v30; // [rsp+E0h] [rbp-60h] BYREF
  BOOL v31; // [rsp+E4h] [rbp-5Ch] BYREF
  DWORD v32; // [rsp+E8h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+100h] [rbp-40h] BYREF
  __int64 v36; // [rsp+108h] [rbp-38h] BYREF
  __int64 v37; // [rsp+110h] [rbp-30h] BYREF
  __int64 v38; // [rsp+118h] [rbp-28h] BYREF
  __int64 v39; // [rsp+120h] [rbp-20h] BYREF
  __int64 v40; // [rsp+128h] [rbp-18h] BYREF
  __int64 v41; // [rsp+130h] [rbp-10h] BYREF
  __int64 v42; // [rsp+138h] [rbp-8h] BYREF
  __int64 v43; // [rsp+140h] [rbp+0h] BYREF
  __int64 v44; // [rsp+148h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+150h] [rbp+10h] BYREF
  PSRWLOCK v46; // [rsp+158h] [rbp+18h] BYREF
  __int64 v47; // [rsp+160h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+168h] [rbp+28h] BYREF
  unsigned __int16 *UserData; // [rsp+180h] [rbp+40h] BYREF
  int v50; // [rsp+188h] [rbp+48h]
  int v51; // [rsp+18Ch] [rbp+4Ch]
  void *v52; // [rsp+190h] [rbp+50h]
  int v53; // [rsp+198h] [rbp+58h]
  int v54; // [rsp+19Ch] [rbp+5Ch]
  __int64 *v55; // [rsp+1A0h] [rbp+60h]
  __int64 v56; // [rsp+1A8h] [rbp+68h]
  int *v57; // [rsp+1B0h] [rbp+70h]
  __int64 v58; // [rsp+1B8h] [rbp+78h]
  DWORD *v59; // [rsp+1C0h] [rbp+80h]
  __int64 v60; // [rsp+1C8h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+B8h]

  v23 = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 >= 0 || v3 != v2[21] || (v16 = v2 + 20, v2 == (int *)-80LL) )
  {
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v4 )
    {
      v7 = v4 + 31;
      AcquireSRWLockExclusive(v4 + 31);
      p_SRWLock = &v46;
      v6 = 1;
    }
    else
    {
      p_SRWLock = &SRWLock;
      v6 = 2;
      v7 = 0LL;
    }
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v46 )
      ReleaseSRWLockExclusive(v46);
    **((_DWORD **)this + 6) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v31, &Context) && v31 )
    {
      Context = qword_1805C0720;
      qword_1805C0720[0] = &TabletModeControllerTelemetry::`vftable';
      qword_1805C0738 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C0720, qword_1805C0738, v20);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805C0720);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 6);
      v60 = 4LL;
      v58 = 4LL;
      v56 = 8LL;
      v11 = *(_DWORD *)(v10 + 76);
      v32 = CurrentThreadId;
      v59 = &v32;
      v57 = &v23;
      v55 = &v47;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v8 + 8);
      v23 = v11;
      v47 = 0LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v50 = *UserData;
      v52 = &unk_1804FAADD;
      v51 = 2;
      v12 = *(_QWORD *)(v8 + 32);
      v53 = 73;
      v54 = 1;
      v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(v12, &EventDescriptor, (LPCGUID)(v10 + 8), 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v18 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v17,
                      _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      v34 = *((_QWORD *)v16 + 5);
      v24 = v16[15];
      v25 = v16[2];
      v35 = *((_QWORD *)v16 + 14);
      v36 = *((_QWORD *)v16 + 13);
      v19 = *((_QWORD *)this + 6);
      v26 = v16[24];
      v37 = *((_QWORD *)v16 + 11);
      v38 = *((_QWORD *)v16 + 10);
      v27 = v16[18];
      v39 = *((_QWORD *)v16 + 8);
      v28 = v16[6];
      v40 = *((_QWORD *)v16 + 2);
      v29 = *v16;
      v41 = *((_QWORD *)v16 + 15);
      v30 = v16[14];
      v42 = *((_QWORD *)v16 + 6);
      v22 = v16[1];
      v43 = 0x1000000LL;
      v44 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v18,
        (int)&dword_1804FA983,
        v19 + 8,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v22,
        (__int64)&v42,
        (__int64)&v30,
        (__int64)&v41,
        (__int64)&v29,
        (__int64)&v40,
        (__int64)&v28,
        (__int64)&v39,
        (__int64)&v27,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v26,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v34);
    }
  }
  if ( *((_DWORD *)this + 8) )
  {
    v13 = (char *)this + 8;
    if ( *((_DWORD *)v13 + 6) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3B0,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h",
        (const char *)0x8007029CLL,
        UserDataCount);
    v14 = *(__int64 **)v13;
    *((_DWORD *)v13 + 6) = 0;
    v15 = *v14;
    if ( *v14 )
    {
      while ( (char *)v15 != v13 )
      {
        v14 = (__int64 *)(v15 + 16);
        *(_QWORD *)v13 = v15 + 16;
        v15 = *(_QWORD *)(v15 + 16);
        if ( !v15 )
          goto LABEL_21;
      }
      *v14 = *((_QWORD *)v13 + 2);
    }
LABEL_21:
    *(_QWORD *)v13 = 0LL;
  }
}
