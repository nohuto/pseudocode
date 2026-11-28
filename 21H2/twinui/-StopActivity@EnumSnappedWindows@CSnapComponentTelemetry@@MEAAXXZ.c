/*
 * XREFs of ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x1800AD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A8F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180040BA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180041140 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083EF4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     atexit @ 0x1800B8C98 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18012EC54 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18012EC54.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180158034 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(
        CSnapComponentTelemetry::EnumSnappedWindows *this)
{
  int *v2; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rsi
  PSRWLOCK *p_SRWLock; // rax
  char v7; // di
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  void (*v14)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  unsigned int v15; // [rsp+C8h] [rbp-80h] BYREF
  int v16; // [rsp+CCh] [rbp-7Ch] BYREF
  int v17; // [rsp+D0h] [rbp-78h] BYREF
  int v18; // [rsp+D4h] [rbp-74h] BYREF
  int v19; // [rsp+D8h] [rbp-70h] BYREF
  int v20; // [rsp+DCh] [rbp-6Ch] BYREF
  int v21; // [rsp+E0h] [rbp-68h] BYREF
  int v22; // [rsp+E4h] [rbp-64h] BYREF
  int v23; // [rsp+E8h] [rbp-60h] BYREF
  BOOL v24; // [rsp+ECh] [rbp-5Ch] BYREF
  DWORD v25; // [rsp+F0h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v27; // [rsp+100h] [rbp-48h] BYREF
  __int64 v28; // [rsp+108h] [rbp-40h] BYREF
  __int64 v29; // [rsp+110h] [rbp-38h] BYREF
  __int64 v30; // [rsp+118h] [rbp-30h] BYREF
  __int64 v31; // [rsp+120h] [rbp-28h] BYREF
  __int64 v32; // [rsp+128h] [rbp-20h] BYREF
  __int64 v33; // [rsp+130h] [rbp-18h] BYREF
  __int64 v34; // [rsp+138h] [rbp-10h] BYREF
  __int64 v35; // [rsp+140h] [rbp-8h] BYREF
  __int64 v36; // [rsp+148h] [rbp+0h] BYREF
  __int64 v37; // [rsp+150h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+158h] [rbp+10h] BYREF
  PSRWLOCK v39; // [rsp+160h] [rbp+18h] BYREF
  __int64 v40; // [rsp+168h] [rbp+20h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+170h] [rbp+28h] BYREF
  __int64 v42; // [rsp+180h] [rbp+38h]
  unsigned __int16 *UserData; // [rsp+188h] [rbp+40h] BYREF
  int v44; // [rsp+190h] [rbp+48h]
  int v45; // [rsp+194h] [rbp+4Ch]
  void *v46; // [rsp+198h] [rbp+50h]
  int v47; // [rsp+1A0h] [rbp+58h]
  int v48; // [rsp+1A4h] [rbp+5Ch]
  __int64 *v49; // [rsp+1A8h] [rbp+60h]
  int v50; // [rsp+1B0h] [rbp+68h]
  int v51; // [rsp+1B4h] [rbp+6Ch]
  int *v52; // [rsp+1B8h] [rbp+70h]
  int v53; // [rsp+1C0h] [rbp+78h]
  int v54; // [rsp+1C4h] [rbp+7Ch]
  DWORD *v55; // [rsp+1C8h] [rbp+80h]
  int v56; // [rsp+1D0h] [rbp+88h]
  int v57; // [rsp+1D4h] [rbp+8Ch]

  v42 = -2LL;
  v16 = 0;
  v2 = (int *)*((_QWORD *)this + 6);
  v3 = v2[19];
  if ( v3 < 0 && v3 == v2[21] )
    v4 = v2 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v13 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                      v12,
                      _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u )
    {
      v27 = *((_QWORD *)v4 + 5);
      v17 = v4[15];
      v18 = v4[2];
      v28 = *((_QWORD *)v4 + 14);
      v29 = *((_QWORD *)v4 + 13);
      v19 = v4[24];
      v30 = *((_QWORD *)v4 + 11);
      v31 = *((_QWORD *)v4 + 10);
      v20 = v4[18];
      v32 = *((_QWORD *)v4 + 8);
      v21 = v4[6];
      v33 = *((_QWORD *)v4 + 2);
      v22 = *v4;
      v34 = *((_QWORD *)v4 + 15);
      v23 = v4[14];
      v35 = *((_QWORD *)v4 + 6);
      v15 = v4[1];
      v36 = 0x1000000LL;
      v37 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v13,
        (int)&dword_1804FFE6F,
        *((_QWORD *)this + 6) + 8,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v15,
        (__int64)&v35,
        (__int64)&v23,
        (__int64)&v34,
        (__int64)&v22,
        (__int64)&v33,
        (__int64)&v21,
        (__int64)&v32,
        (__int64)&v20,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v19,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v27);
    }
  }
  else
  {
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    if ( v5 )
    {
      v5 += 31;
      AcquireSRWLockExclusive(v5);
      p_SRWLock = &v39;
      v7 = 1;
    }
    else
    {
      p_SRWLock = &SRWLock;
      v7 = 2;
    }
    *p_SRWLock = 0LL;
    if ( (v7 & 2) != 0 )
    {
      v7 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v7 & 1) != 0 && v39 )
      ReleaseSRWLockExclusive(v39);
    **((_DWORD **)this + 6) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v24, &Context) && v24 )
    {
      Context = qword_1805C3720;
      wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805C3720);
      qword_1805C3720[0] = &TabletModeControllerTelemetry::`vftable';
      qword_1805C3738 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C3720, qword_1805C3738, v14);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1805C3720);
    }
    v8 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_QWORD *)this + 6);
      v11 = *(_DWORD *)(v10 + 76);
      v25 = CurrentThreadId;
      v16 = v11;
      v40 = 0LL;
      v55 = &v25;
      v56 = 4;
      v57 = 0;
      v52 = &v16;
      v53 = 4;
      v54 = 0;
      v49 = &v40;
      v50 = 8;
      v51 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0LL;
      UserData = *(unsigned __int16 **)(v8 + 8);
      v44 = *UserData;
      v45 = 2;
      v46 = &unk_1804FFFC7;
      v47 = 71;
      v48 = 1;
      v15 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *(_QWORD *)(v8 + 32),
        &EventDescriptor,
        (LPCGUID)(v10 + 8),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CSnapComponentTelemetry::EnumSnappedWindows *)((char *)this + 8));
}
