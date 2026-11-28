/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180154450
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x180003990 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003C70 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003D48 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?Provider@FeatureLogging@details@wil@@SAQEBU_tlgProvider_t@@XZ @ 0x180155610 (-Provider@FeatureLogging@details@wil@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x180157F2C (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        __int64 a8)
{
  int v9; // r14d
  int v11; // r15d
  _DWORD *v12; // rdx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // cx
  int v18; // ecx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // ecx
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  __int16 v27; // cx
  int v28; // ecx
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // ecx
  int v33; // eax
  __int16 v34; // cx
  int v35; // ecx
  __int16 v36; // [rsp+B8h] [rbp-80h] BYREF
  __int16 v37; // [rsp+BAh] [rbp-7Eh] BYREF
  int v38; // [rsp+BCh] [rbp-7Ch] BYREF
  int v39; // [rsp+C0h] [rbp-78h] BYREF
  int v40; // [rsp+C4h] [rbp-74h] BYREF
  int v41; // [rsp+C8h] [rbp-70h] BYREF
  int v42; // [rsp+CCh] [rbp-6Ch] BYREF
  __int64 v43; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v49; // [rsp+100h] [rbp-38h] BYREF
  __int64 v50; // [rsp+108h] [rbp-30h] BYREF
  __int64 v51; // [rsp+110h] [rbp-28h] BYREF
  __int64 v52; // [rsp+118h] [rbp-20h] BYREF
  __int64 v53; // [rsp+120h] [rbp-18h] BYREF

  v9 = (int)a4;
  v11 = (int)this;
  v12 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                       this,
                       _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v13 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 2LL) )
      {
        v38 = *a5;
        LOBYTE(v36) = v9 != 0;
        v43 = a8;
        v16 = -1;
        if ( a2 )
          v17 = *((unsigned __int8 *)a2 + 4);
        else
          v17 = -1;
        v37 = v17;
        if ( a2 )
          v18 = a2[1];
        else
          v18 = -1;
        v39 = v18;
        if ( a2 )
          v16 = *a2;
        v40 = v16;
        v41 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v14,
          byte_18032F5B2,
          v14,
          v15,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v38,
          (__int64)&v43);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v9 )
        {
          v19 = wil::details::FeatureLogging::Provider();
          if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 10LL) )
          {
            v22 = *a5;
            v37 = *((unsigned __int8 *)a2 + 4);
            v40 = a2[1];
            v39 = *a2;
            v41 = v22;
            v43 = a8;
            LOBYTE(v36) = 1;
            v38 = v11;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v20,
              byte_18032F7CB,
              v20,
              v21,
              (__int64)&v38,
              (__int64)&v39,
              (__int64)&v40,
              (__int64)&v37,
              (__int64)&v36,
              (__int64)&v41,
              (__int64)&v43);
          }
        }
      }
    }
    else if ( a6 )
    {
      v23 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v23 > 5u && tlgKeywordOn((__int64)v23, 4LL) )
      {
        LOBYTE(v36) = (_BYTE)a7;
        LOBYTE(v37) = v9 != 0;
        v41 = *(_DWORD *)a6;
        v26 = -1;
        v43 = a8;
        if ( a2 )
          v27 = *((unsigned __int8 *)a2 + 4);
        else
          v27 = -1;
        LOWORD(v38) = v27;
        if ( a2 )
          v28 = a2[1];
        else
          v28 = -1;
        v40 = v28;
        if ( a2 )
          v26 = *a2;
        v39 = v26;
        v42 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v24,
          byte_18032F623,
          v24,
          v25,
          (__int64)&v42,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v41,
          (__int64)&v36,
          (__int64)&v43);
      }
    }
    else if ( a3 )
    {
      v29 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v29 > 2u && tlgKeywordOn((__int64)v29, 1LL) )
      {
        v32 = *((_DWORD *)a3 + 20);
        v45 = *((_QWORD *)a3 + 11);
        v41 = *((_DWORD *)a3 + 8);
        v46 = *((_QWORD *)a3 + 5);
        v47 = *((_QWORD *)a3 + 6);
        v48 = *((_QWORD *)a3 + 12);
        v49 = *((_QWORD *)a3 + 9);
        LOWORD(v38) = *((_WORD *)a3 + 28);
        v50 = *((_QWORD *)a3 + 8);
        v51 = *((_QWORD *)a3 + 2);
        v52 = *((_QWORD *)a3 + 3);
        v37 = *((_WORD *)a3 + 2);
        v53 = *((_QWORD *)a3 + 1);
        v40 = *(_DWORD *)a3;
        v33 = -1;
        v42 = v32;
        if ( a2 )
          v34 = *((unsigned __int8 *)a2 + 4);
        else
          v34 = -1;
        v36 = v34;
        if ( a2 )
          v35 = a2[1];
        else
          v35 = -1;
        v39 = v35;
        if ( a2 )
          v33 = *a2;
        LODWORD(v44) = v33;
        LODWORD(v43) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v30,
          (unsigned __int8 *)dword_18032F6AB,
          v30,
          v31,
          (__int64)&v43,
          (__int64)&v44,
          (__int64)&v39,
          (__int64)&v36,
          (__int64)&v40,
          (const wchar_t **)&v53,
          (__int64)&v37,
          (const wchar_t **)&v52,
          (const wchar_t **)&v51,
          (const wchar_t **)&v50,
          (__int64)&v38,
          (const wchar_t **)&v49,
          (const wchar_t **)&v48,
          (const wchar_t **)&v47,
          (const wchar_t **)&v46,
          (__int64)&v41,
          (const wchar_t **)&v45,
          (__int64)&v42);
      }
    }
  }
}
