/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x14000B560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     atexit @ 0x14003946C (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x14005A4DC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14005A7BC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14005A894 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14005E054 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        void *a8)
{
  int v8; // r14d
  int v11; // r12d
  _DWORD *v12; // rcx
  unsigned __int16 **v13; // rdi
  PVOID v14; // r8
  ULONGLONG *v15; // r9
  GUID v16; // xmm0
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r9d
  int v20; // ecx
  __int16 v21; // dx
  int v22; // eax
  __int64 v23; // r9
  __int16 v24; // cx
  int v25; // edx
  int v26; // r8d
  __int64 v27; // r8
  int v28; // r10d
  int v29; // ecx
  int v30; // r9d
  int v31; // edx
  __int64 v32; // r8
  int v33; // ecx
  __int16 v34; // r9
  int v35; // edx
  __int16 v36; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v37; // [rsp+B2h] [rbp-7Eh] BYREF
  BOOL v38; // [rsp+B4h] [rbp-7Ch] BYREF
  int v39; // [rsp+B8h] [rbp-78h] BYREF
  int v40; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-70h] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-68h] BYREF
  int v43; // [rsp+D0h] [rbp-60h] BYREF
  int v44; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v45; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v50; // [rsp+100h] [rbp-30h] BYREF
  __int64 v51; // [rsp+108h] [rbp-28h] BYREF
  __int64 v52; // [rsp+110h] [rbp-20h] BYREF
  GUID ProviderId; // [rsp+118h] [rbp-18h] BYREF

  Context = 0LL;
  v8 = (int)a4;
  v11 = (int)this;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v38, &Context) && v38 )
  {
    Context = &qword_1400C7D58;
    qword_1400C7D58 = &wil::details::FeatureLogging::`vftable';
    qword_1400C7D70 = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v13 = (unsigned __int16 **)qword_1400C7D70;
    qword_1400C7D60 = (__int64)qword_1400C7D70;
    byte_1400C7D68 = 1;
    v14 = qword_1400C7D70;
    v15 = (ULONGLONG *)((char *)qword_1400C7D70 + 32);
    v16 = *(GUID *)(*((_QWORD *)qword_1400C7D70 + 1) - 16LL);
    *((_QWORD *)qword_1400C7D70 + 5) = 0LL;
    v13[6] = 0LL;
    ProviderId = v16;
    if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, v14, v15) )
      EtwEventSetInformation((REGHANDLE)v13[4], (EVENT_INFO_CLASS)2, v13[1], *v13[1]);
    dword_1400C7D6C = 1;
    (*(void (__fastcall **)(void *))(qword_1400C7D58 + 8LL))(&qword_1400C7D58);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_1400C7D58);
  }
  v12 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v18 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                          v12,
                          _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v18 > 5u
        && (*(_BYTE *)(v18 + 16) & 2) != 0
        && (*(_QWORD *)(v18 + 24) & 2LL) == *(_QWORD *)(v18 + 24) )
      {
        v19 = *a5;
        v20 = -1;
        if ( a2 )
          v21 = *((unsigned __int8 *)a2 + 4);
        else
          v21 = -1;
        if ( a2 )
          v22 = a2[1];
        else
          v22 = -1;
        if ( a2 )
          v20 = *a2;
        v39 = v22;
        v37 = v21;
        v40 = v20;
        Context = a8;
        v38 = v19;
        LOBYTE(v36) = v8 != 0;
        LODWORD(v41) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v18,
          (unsigned int)&unk_1400A7C5A,
          v18,
          v19,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v38,
          (__int64)&Context);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v23 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                              v17,
                              _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                          + 8);
          if ( *(_DWORD *)v23 > 5u
            && (*(_BYTE *)(v23 + 16) & 0xA) != 0
            && (*(_QWORD *)(v23 + 24) & 0xALL) == *(_QWORD *)(v23 + 24) )
          {
            v24 = *((unsigned __int8 *)a2 + 4);
            v25 = a2[1];
            v26 = *a2;
            LODWORD(v41) = *a5;
            v37 = v24;
            v40 = v25;
            Context = a8;
            LOBYTE(v36) = 1;
            v39 = v26;
            v38 = v11;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v23,
              (unsigned int)&unk_1400A7E73,
              v26,
              v23,
              (__int64)&v38,
              (__int64)&v39,
              (__int64)&v40,
              (__int64)&v37,
              (__int64)&v36,
              (__int64)&v41,
              (__int64)&Context);
          }
        }
      }
    }
    else if ( a6 )
    {
      v27 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                          v12,
                          _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v27 > 5u
        && (*(_BYTE *)(v27 + 16) & 4) != 0
        && (*(_QWORD *)(v27 + 24) & 4LL) == *(_QWORD *)(v27 + 24) )
      {
        v28 = *(_DWORD *)a6;
        v29 = -1;
        if ( a2 )
          v30 = *((unsigned __int8 *)a2 + 4);
        else
          v30 = -1;
        if ( a2 )
          v31 = a2[1];
        else
          v31 = -1;
        if ( a2 )
          v29 = *a2;
        Context = a8;
        LOBYTE(v36) = (_BYTE)a7;
        v40 = v31;
        v39 = v29;
        LODWORD(v41) = v28;
        LOBYTE(v37) = v8 != 0;
        LOWORD(v38) = v30;
        v43 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v27,
          (unsigned int)&unk_1400A7CCB,
          v27,
          v30,
          (__int64)&v43,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v41,
          (__int64)&v36,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      v32 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                          v12,
                          _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v32 > 2u
        && (*(_BYTE *)(v32 + 16) & 1) != 0
        && (*(_QWORD *)(v32 + 24) & 1LL) == *(_QWORD *)(v32 + 24) )
      {
        v33 = -1;
        if ( a2 )
          v34 = *((unsigned __int8 *)a2 + 4);
        else
          v34 = -1;
        if ( a2 )
          v35 = a2[1];
        else
          v35 = -1;
        if ( a2 )
          v33 = *a2;
        v43 = *((_DWORD *)a3 + 20);
        v45 = *((_QWORD *)a3 + 11);
        LODWORD(v41) = *((_DWORD *)a3 + 8);
        v46 = *((_QWORD *)a3 + 5);
        v47 = *((_QWORD *)a3 + 6);
        v48 = *((_QWORD *)a3 + 12);
        v49 = *((_QWORD *)a3 + 9);
        LOWORD(v38) = *((_WORD *)a3 + 28);
        v50 = *((_QWORD *)a3 + 8);
        v51 = *((_QWORD *)a3 + 2);
        v52 = *((_QWORD *)a3 + 3);
        v37 = *((_WORD *)a3 + 2);
        *(_QWORD *)&ProviderId.Data1 = *((_QWORD *)a3 + 1);
        v40 = *(_DWORD *)a3;
        v39 = v35;
        v44 = v33;
        v36 = v34;
        LODWORD(Context) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v32,
          (int)&dword_1400A7D53,
          (__int64)&Context,
          (__int64)&v44,
          (__int64)&v39,
          (__int64)&v36,
          (__int64)&v40,
          (__int64)&ProviderId,
          (__int64)&v37,
          (__int64)&v52,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v38,
          (__int64)&v49,
          (__int64)&v48,
          (__int64)&v47,
          (__int64)&v46,
          (__int64)&v41,
          (__int64)&v45,
          (__int64)&v43);
      }
    }
  }
}
