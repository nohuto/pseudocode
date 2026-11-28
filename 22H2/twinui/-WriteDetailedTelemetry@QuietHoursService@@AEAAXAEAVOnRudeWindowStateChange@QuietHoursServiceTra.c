/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x1800ADE08
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800AD5E0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003AC78 (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800ADF74 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@344@Z @ 0x180349B84 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U1@U2@U2@@-$_tlgWrit.c)
 */

void __fastcall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND a3,
        const WCHAR *a4,
        bool a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int WindowLongPtrW; // r14d
  __int64 v12; // rcx
  int v13; // r15d
  LPWSTR FileNameW; // rdi
  _DWORD *v15; // rcx
  int v16; // ecx
  bool v17; // [rsp+58h] [rbp-B0h] BYREF
  int v18; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22[2]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pString[264]; // [rsp+88h] [rbp-80h] BYREF

  v22[1] = -2LL;
  memset_0(pString, 0, 0x208uLL);
  if ( InternalGetWindowText(a3, pString, 260) )
  {
    v10 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                                  v9,
                                  _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)
                    + 1);
    if ( *v10 > 5u )
    {
      v20 = (__int64)pString;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v10,
        (int)&dword_1804F9A34,
        (__int64)&v20);
    }
  }
  WindowLongPtrW = GetWindowLongPtrW(a3, -16);
  v13 = GetWindowLongPtrW(a3, -20);
  FileNameW = 0LL;
  if ( a4 )
  {
    if ( PathIsFileSpecW(a4) )
      FileNameW = (LPWSTR)a4;
    else
      FileNameW = PathFindFileNameW(a4);
  }
  v15 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                                v12,
                                _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)
                  + 1);
  if ( *v15 > 5u )
  {
    if ( tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v18 = v13;
      LODWORD(v19) = WindowLongPtrW;
      v21 = (__int64)a6;
      v17 = a5;
      LODWORD(v20) = 0;
      v22[0] = (__int64)FileNameW;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (int)&dword_1804F9963,
        *((_QWORD *)a2 + 6) + 8,
        (__int64)v22,
        (__int64)&v20,
        (__int64)&v17,
        (__int64)&v21,
        (__int64)&v19,
        (__int64)&v18);
    }
  }
}
