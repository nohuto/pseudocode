/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x103F4AEF
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@44ABU?$_tlgWrapSz@G@@5@Z @ 0x103F4DCC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@U2@U2@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QAEPAVOOBEHealthLogging@@P6AXXZ@Z @ 0x103F7058 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QAEPAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        int a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int *a5,
        _DWORD *a6)
{
  int v7; // eax
  _QWORD *v8; // esi
  _BYTE v10[5]; // [esp+Bh] [ebp-2Dh] BYREF
  int v11; // [esp+10h] [ebp-28h] BYREF
  int v12; // [esp+14h] [ebp-24h] BYREF
  int v13; // [esp+18h] [ebp-20h] BYREF
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  _DWORD v15[2]; // [esp+20h] [ebp-18h] BYREF
  _DWORD v16[2]; // [esp+28h] [ebp-10h] BYREF
  _DWORD v17[2]; // [esp+30h] [ebp-8h] BYREF

  v7 = wil::details::static_lazy<OOBEHealthLogging>::get(_lambda_c921ec869c7fab79991c388a53b67091_::_lambda_invoker_cdecl_);
  v8 = *(_QWORD **)(v7 + 4);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x200000000000LL);
    if ( (_BYTE)v7 )
    {
      v10[0] = 14;
      v15[0] = *a4;
      v15[1] = a4[1];
      v16[0] = *a3;
      v16[1] = a3[1];
      v17[0] = *a2;
      v17[1] = a2[1];
      *(_DWORD *)&v10[1] = *a6;
      v11 = *a5;
      v12 = (int)v15;
      v13 = (int)v16;
      v14 = (int)v17;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     (int)v8,
                     (int)&byte_10072E5B,
                     (int)a3,
                     (int)a3,
                     (int)v10,
                     (int)&v14,
                     (int)&v13,
                     (int)&v12,
                     (int)&v11,
                     (int)&v10[1]);
    }
  }
  return v7;
}
