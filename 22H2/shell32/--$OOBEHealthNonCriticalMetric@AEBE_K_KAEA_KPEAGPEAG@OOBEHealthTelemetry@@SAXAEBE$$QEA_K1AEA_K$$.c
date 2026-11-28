/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x180507028
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180507A54 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapSz@G@@5@Z @ 0x18050755C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x180508F34 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+10h] BYREF

  v18 = a1;
  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         a1,
         _lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v9 + 8) > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(*(_QWORD *)(v9 + 8), 0x200000000000LL);
    if ( (_BYTE)v9 )
    {
      LOBYTE(v18) = 14;
      v13 = *a6;
      v11 = *a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a2;
      v14 = v11;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v10,
                     (int)&dword_180644F4D,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     (__int64)&v14,
                     (__int64)&v13);
    }
  }
  return v9;
}
