/*
 * XREFs of ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180008B2C
 * Callers:
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180008920 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180009B20 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180009BDC (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33333AEBU?$_tlgWrapperByVal@$03@@334443@Z @ 0x18025D664 (--$Write@U-$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@-$_tlgWrite.c)
 */

void __fastcall OpenWithTelemetry::DialogDismissed_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  int v8; // ecx
  unsigned __int64 v9; // [rsp+20h] [rbp-F0h]
  int v10; // [rsp+30h] [rbp-E0h]
  __int64 v11; // [rsp+90h] [rbp-80h] BYREF
  __int64 v12; // [rsp+98h] [rbp-78h] BYREF
  __int64 v13; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-30h] BYREF
  char v22[16]; // [rsp+E8h] [rbp-28h] BYREF
  __int128 v23; // [rsp+F8h] [rbp-18h]
  int v24; // [rsp+108h] [rbp-8h]
  __int16 v25; // [rsp+10Ch] [rbp-4h]
  char v26; // [rsp+10Eh] [rbp-2h]
  char v27[272]; // [rsp+110h] [rbp+0h] BYREF

  memset_0(v27, 0, 0x104uLL);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v27, v9, v22, v10) )
  {
    v7 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                        v6,
                        _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v7 > 5u )
    {
      if ( (unsigned __int8)tlgKeywordOn(v7, 0x400000000000LL) )
      {
        v13 = 0LL;
        v11 = 0LL;
        v15 = (__int64)v22;
        v20 = (__int64)v27;
        v21 = (__int64)"OpenWithDialog";
        v12 = 0LL;
        v14 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          (int)&dword_1804E5DB6,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v12 + 4,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v12,
          (__int64)&v11 + 4,
          (__int64)&v11,
          (__int64)&v13);
      }
    }
  }
}
