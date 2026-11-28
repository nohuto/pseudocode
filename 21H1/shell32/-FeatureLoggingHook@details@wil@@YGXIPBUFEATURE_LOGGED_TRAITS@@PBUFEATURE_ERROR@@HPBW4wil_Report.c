/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_ReportingKind@@PBW4wil_VariantReportingKind@@EK@Z @ 0x6990D5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@3ABU?$_tlgWrapSz@D@@455545555353@Z @ 0x69A25F6A (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@ABU?$_tlgWrapperByVal@$00@@33@Z @ 0x69A26275 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U1@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@ABU?$_tlgWrapperByVal@$00@@353@Z @ 0x69A26324 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z @ 0x69A27756 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z.c)
 */

void __stdcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        int *a8,
        unsigned int a9)
{
  _DWORD *v9; // eax
  _DWORD *v10; // ebx
  int v11; // ecx
  __int16 v12; // ax
  int v13; // eax
  int v14; // ecx
  _DWORD *v15; // esi
  int v16; // ecx
  __int16 v17; // ax
  int v18; // eax
  _DWORD *v19; // edi
  int v20; // ecx
  __int16 v21; // ax
  int v22; // eax
  int v23; // [esp+10h] [ebp-50h] BYREF
  int v24; // [esp+14h] [ebp-4Ch] BYREF
  int v25; // [esp+18h] [ebp-48h] BYREF
  int v26; // [esp+1Ch] [ebp-44h] BYREF
  int v27; // [esp+20h] [ebp-40h] BYREF
  int v28; // [esp+24h] [ebp-3Ch] BYREF
  int v29; // [esp+28h] [ebp-38h] BYREF
  int v30; // [esp+2Ch] [ebp-34h] BYREF
  int v31; // [esp+30h] [ebp-30h] BYREF
  LPINIT_ONCE v32; // [esp+34h] [ebp-2Ch] BYREF
  int v33; // [esp+38h] [ebp-28h] BYREF
  int v34; // [esp+3Ch] [ebp-24h] BYREF
  int v35; // [esp+40h] [ebp-20h] BYREF
  int v36; // [esp+44h] [ebp-1Ch] BYREF
  int v37; // [esp+48h] [ebp-18h] BYREF
  int v38; // [esp+4Ch] [ebp-14h] BYREF
  __int16 v39; // [esp+52h] [ebp-Eh] BYREF
  int *v40; // [esp+54h] [ebp-Ch] BYREF
  BOOL v41[2]; // [esp+58h] [ebp-8h] BYREF

  v40 = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, v41, (LPVOID *)&v40)
    && v41[0] )
  {
    v32 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    v40 = &dword_69D449B4;
    dword_69D449B4 = (int)&HomegroupLogging::`vftable';
    dword_69D449C4 = (int)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_);
    v33 = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(&v32);
  }
  v9 = (_DWORD *)v40[1];
  if ( v9 && *v9 )
  {
    if ( a5 )
    {
      v10 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4);
      if ( *v10 > 5u && (unsigned __int8)_tlgKeywordOn(2, 0) )
      {
        HIBYTE(v39) = a4 != 0;
        v40 = a8;
        v11 = -1;
        v38 = *a5;
        if ( a2 )
          v12 = *((unsigned __int8 *)a2 + 4);
        else
          v12 = -1;
        HIWORD(v41[0]) = v12;
        if ( a2 )
          v13 = a2[1];
        else
          v13 = -1;
        v37 = v13;
        if ( a2 )
          v11 = *a2;
        v35 = (int)this;
        v36 = v11;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (int)v10,
          (int)byte_69867D95,
          v11,
          v11,
          (int)&v35,
          (int)&v36,
          (int)&v37,
          (int)v41 + 2,
          (int)&v39 + 1,
          (int)&v38,
          (int)&v40);
      }
      if ( *((_BYTE *)a2 + 4) == 1
        && a4
        && **(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4) > 5u )
      {
        if ( (unsigned __int8)_tlgKeywordOn(10, 0) )
        {
          v35 = (int)a8;
          v36 = *a5;
          HIWORD(v41[0]) = *((unsigned __int8 *)a2 + 4);
          v37 = a2[1];
          v38 = *a2;
          v40 = (int *)this;
          HIBYTE(v39) = 1;
          _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v14,
            (int)&word_69867E06,
            v14,
            v14,
            (int)&v40,
            (int)&v38,
            (int)&v37,
            (int)v41 + 2,
            (int)&v39 + 1,
            (int)&v36,
            (int)&v35);
        }
      }
    }
    else if ( a6 )
    {
      v15 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4);
      if ( *v15 > 5u && (unsigned __int8)_tlgKeywordOn(4, 0) )
      {
        v35 = (int)a8;
        HIBYTE(v41[0]) = a4 != 0;
        v16 = -1;
        HIBYTE(v39) = (_BYTE)a7;
        v36 = *(_DWORD *)a6;
        if ( a2 )
          v17 = *((unsigned __int8 *)a2 + 4);
        else
          v17 = -1;
        HIWORD(v40) = v17;
        if ( a2 )
          v18 = a2[1];
        else
          v18 = -1;
        v37 = v18;
        if ( a2 )
          v16 = *a2;
        v34 = (int)this;
        v38 = v16;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (int)v15,
          (int)byte_69867BED,
          v16,
          v16,
          (int)&v34,
          (int)&v38,
          (int)&v37,
          (int)&v40 + 2,
          (int)v41 + 3,
          (int)&v36,
          (int)&v39 + 1,
          (int)&v35);
      }
    }
    else if ( a3 )
    {
      v19 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4);
      if ( *v19 > 2u )
      {
        if ( (unsigned __int8)_tlgKeywordOn(1, 0) )
        {
          v20 = -1;
          v34 = *((_DWORD *)a3 + 11);
          v35 = *((_DWORD *)a3 + 12);
          v36 = *((_DWORD *)a3 + 5);
          v37 = *((_DWORD *)a3 + 6);
          v38 = *((_DWORD *)a3 + 7);
          v31 = *((_DWORD *)a3 + 13);
          v30 = *((_DWORD *)a3 + 10);
          HIWORD(v40) = *((_WORD *)a3 + 16);
          v29 = *((_DWORD *)a3 + 9);
          v28 = *((_DWORD *)a3 + 3);
          v27 = *((_DWORD *)a3 + 4);
          HIWORD(v41[0]) = *((_WORD *)a3 + 2);
          v26 = *((_DWORD *)a3 + 2);
          v25 = *(_DWORD *)a3;
          if ( a2 )
            v21 = *((unsigned __int8 *)a2 + 4);
          else
            v21 = -1;
          v39 = v21;
          if ( a2 )
            v22 = a2[1];
          else
            v22 = -1;
          v24 = v22;
          if ( a2 )
            v20 = *a2;
          v33 = (int)this;
          v23 = v20;
          _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (int)v19,
            v20,
            v20,
            (int)&v33,
            (int)&v23,
            (int)&v24,
            (int)&v39,
            (int)&v25,
            (int)&v26,
            (int)v41 + 2,
            (int)&v27,
            (int)&v28,
            (int)&v29,
            (int)&v40 + 2,
            (int)&v30,
            (int)&v31,
            (int)&v38,
            (int)&v37,
            (int)&v36,
            (int)&v35,
            (int)&v34);
        }
      }
    }
  }
}
