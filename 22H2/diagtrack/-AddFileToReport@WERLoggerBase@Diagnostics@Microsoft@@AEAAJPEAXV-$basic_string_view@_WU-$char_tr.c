/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180093270
 * Callers:
 *     _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x18009317C (_lambda_23be242f44fc121505a7a8e4bef27204_--operator().c)
 *     _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x180276F9C (_lambda_e297ea3a45cf992b8d32fc7eb700964c_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000E248 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4)
{
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+40h] [rbp-19h] BYREF
  char *v15; // [rsp+48h] [rbp-11h] BYREF
  __int16 v16; // [rsp+50h] [rbp-9h]
  char *v17; // [rsp+68h] [rbp+Fh] BYREF
  __int16 v18; // [rsp+70h] [rbp+17h]

  std::wstring::wstring(&v15, a4);
  v7 = std::wstring::wstring(&v17, a3);
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v8 = WerpAddFile(a2, v7, 5LL);
  std::wstring::_Tidy_deallocate(&v17);
  std::wstring::_Tidy_deallocate(&v15);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
  {
    v14 = v8;
    v11 = a4->m128i_i64[1];
    v15 = (char *)a4->m128i_i64[0];
    v16 = 2 * v11;
    v12 = a3->m128i_i64[1];
    v17 = (char *)a3->m128i_i64[0];
    LOWORD(v12) = 2 * v12;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v12,
      byte_1803419C8,
      v9,
      v10,
      (__int64 *)&v17,
      (__int64 *)&v15,
      (__int64)&v14);
  }
  return v8;
}
