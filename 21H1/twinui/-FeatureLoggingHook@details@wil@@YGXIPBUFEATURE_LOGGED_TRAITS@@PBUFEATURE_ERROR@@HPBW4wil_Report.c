/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YGXIPBUFEATURE_LOGGED_TRAITS@@PBUFEATURE_ERROR@@HPBW4wil_ReportingKind@@PBW4wil_VariantReportingKind@@EK@Z @ 0x100CD590
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z @ 0x100CD5C1 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QAEPAVFeatureLogging@23@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@3ABU?$_tlgWrapSz@D@@455545555353@Z @ 0x101A521C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@ABU?$_tlgWrapperByVal@$00@@33@Z @ 0x101A5527 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U1@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByVal@$01@@ABU?$_tlgWrapperByVal@$00@@353@Z @ 0x101A55D6 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 */

void __stdcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        int a8,
        unsigned int a9)
{
  wil::TraceLoggingProvider *v9; // eax
  int v10; // ecx
  int *v11; // esi
  int v12; // eax
  int v13; // ecx
  __int16 v14; // dx
  int v15; // eax
  _DWORD *v16; // ebx
  int v17; // ecx
  __int16 v18; // dx
  int v19; // esi
  _DWORD *v20; // esi
  int v21; // eax
  int v22; // ecx
  __int16 v23; // bx
  int v24; // edi
  _DWORD *v25; // edi
  int v26; // ecx
  int v27; // ebx
  unsigned __int64 v28; // [esp-8h] [ebp-60h]
  int v29; // [esp+10h] [ebp-48h] BYREF
  int v30; // [esp+14h] [ebp-44h] BYREF
  int v31; // [esp+18h] [ebp-40h] BYREF
  int v32; // [esp+1Ch] [ebp-3Ch] BYREF
  int v33; // [esp+20h] [ebp-38h] BYREF
  int v34; // [esp+24h] [ebp-34h] BYREF
  int v35; // [esp+28h] [ebp-30h] BYREF
  int v36; // [esp+2Ch] [ebp-2Ch] BYREF
  int v37; // [esp+30h] [ebp-28h] BYREF
  int v38; // [esp+34h] [ebp-24h] BYREF
  int v39; // [esp+38h] [ebp-20h] BYREF
  int v40; // [esp+3Ch] [ebp-1Ch] BYREF
  int v41; // [esp+40h] [ebp-18h] BYREF
  int v42; // [esp+44h] [ebp-14h] BYREF
  int v43; // [esp+48h] [ebp-10h] BYREF
  int v44; // [esp+4Ch] [ebp-Ch] BYREF
  __int16 v45; // [esp+52h] [ebp-6h] BYREF
  _DWORD var6_2[2]; // [esp+54h] [ebp-4h] BYREF

  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_);
  HIDWORD(v28) = v10;
  LODWORD(v28) = v10;
  if ( wil::TraceLoggingProvider::IsEnabled_(v9, 0, v28) )
  {
    v11 = a5;
    if ( a5 )
    {
      v39 = *(_DWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                      + 4);
      if ( *(_DWORD *)v39 > 5u && (unsigned __int8)_tlgKeywordOn(2, 0) )
      {
        v12 = *a5;
        HIBYTE(var6_2[0]) = a4 != 0;
        v44 = v12;
        v13 = -1;
        if ( a2 )
          v14 = *((unsigned __int8 *)a2 + 4);
        else
          v14 = -1;
        if ( a2 )
          v15 = a2[1];
        else
          v15 = -1;
        if ( a2 )
          v13 = *a2;
        v42 = v15;
        v40 = (int)this;
        v43 = a8;
        v45 = v14;
        v41 = v13;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v39,
          (int)dword_1004E7C0,
          v13,
          v13,
          (int)&v40,
          (int)&v41,
          (int)&v42,
          (int)&v45,
          (int)var6_2 + 3,
          (int)&v44,
          (int)&v43);
        v11 = a5;
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( a4 )
        {
          v16 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                           + 4);
          if ( *v16 > 5u )
          {
            if ( (unsigned __int8)_tlgKeywordOn(10, 0) )
            {
              v17 = *v11;
              v18 = *((unsigned __int8 *)a2 + 4);
              v42 = *a2;
              v19 = a2[1];
              v43 = (int)this;
              v40 = v17;
              v45 = v18;
              v39 = a8;
              HIBYTE(var6_2[0]) = 1;
              v41 = v19;
              _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (int)v16,
                (int)dword_1004E748,
                v17,
                v17,
                (int)&v43,
                (int)&v42,
                (int)&v41,
                (int)&v45,
                (int)var6_2 + 3,
                (int)&v40,
                (int)&v39);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v20 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4);
      if ( *v20 > 5u && (unsigned __int8)_tlgKeywordOn(4, 0) )
      {
        v21 = *(_DWORD *)a6;
        HIBYTE(var6_2[0]) = a4 != 0;
        v22 = -1;
        v39 = v21;
        if ( a2 )
          v23 = *((unsigned __int8 *)a2 + 4);
        else
          v23 = -1;
        if ( a2 )
          v24 = a2[1];
        else
          v24 = -1;
        if ( a2 )
          v22 = *a2;
        v40 = a8;
        HIBYTE(v45) = (_BYTE)a7;
        v43 = (int)this;
        v42 = v22;
        HIWORD(v44) = v23;
        v41 = v24;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          (int)v20,
          (int)dword_1004E6C0,
          v22,
          v22,
          (int)&v43,
          (int)&v42,
          (int)&v41,
          (int)&v44 + 2,
          (int)var6_2 + 3,
          (int)&v39,
          (int)&v45 + 1,
          (int)&v40);
      }
    }
    else if ( a3 )
    {
      v25 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(_lambda_7ea47b9b4c1230d4f89ecb9742e2c0cf_::_lambda_invoker_cdecl_)
                       + 4);
      if ( *v25 > 2u )
      {
        if ( (unsigned __int8)_tlgKeywordOn(1, 0) )
        {
          v26 = -1;
          if ( a2 )
            var6_2[0] = *((unsigned __int8 *)a2 + 4);
          else
            var6_2[0] = -1;
          if ( a2 )
            v27 = a2[1];
          else
            v27 = -1;
          if ( a2 )
            v26 = *a2;
          v39 = *((_DWORD *)a3 + 11);
          v40 = *((_DWORD *)a3 + 12);
          v41 = *((_DWORD *)a3 + 5);
          v42 = *((_DWORD *)a3 + 6);
          v43 = *((_DWORD *)a3 + 7);
          v38 = *((_DWORD *)a3 + 13);
          v37 = *((_DWORD *)a3 + 10);
          HIWORD(v44) = *((_WORD *)a3 + 16);
          v36 = *((_DWORD *)a3 + 9);
          v35 = *((_DWORD *)a3 + 3);
          v34 = *((_DWORD *)a3 + 4);
          v45 = *((_WORD *)a3 + 2);
          v33 = *((_DWORD *)a3 + 2);
          v32 = *(_DWORD *)a3;
          HIWORD(var6_2[0]) = var6_2[0];
          v29 = (int)this;
          v30 = v26;
          v31 = v27;
          _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (int)v25,
            v26,
            v26,
            (int)&v29,
            (int)&v30,
            (int)&v31,
            (int)var6_2 + 2,
            (int)&v32,
            (int)&v33,
            (int)&v45,
            (int)&v34,
            (int)&v35,
            (int)&v36,
            (int)&v44 + 2,
            (int)&v37,
            (int)&v38,
            (int)&v43,
            (int)&v42,
            (int)&v41,
            (int)&v40,
            (int)&v39);
        }
      }
    }
  }
}
