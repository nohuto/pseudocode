/*
 * XREFs of _lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator() @ 0x18012DD30
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18012B95C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     wil::details::lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___::_lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___ @ 0x18012DD10 (wil--details--lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___--_lambda_call__lambda_535d.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052D0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteT.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __m128i *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  char v8; // [rsp+50h] [rbp+17h] BYREF
  char v9; // [rsp+51h] [rbp+18h] BYREF
  _BYTE v10[2]; // [rsp+52h] [rbp+19h] BYREF
  int v11; // [rsp+54h] [rbp+1Bh] BYREF
  const wchar_t *v12[2]; // [rsp+58h] [rbp+1Fh] BYREF
  void *v13[4]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( **(_BYTE **)a1
    && *(_DWORD *)&CallbackContext
    && (qword_18038C240 & 0x1020) != 0
    && (qword_18038C248 & 0x1020) == qword_18038C248 )
  {
    std::wstring::wstring(v13, (__m128i *)&off_1802E6F60);
    v2 = **(_QWORD **)(a1 + 8);
    if ( v2 )
    {
      v3 = (__m128i *)(*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v2 + 24LL))(v2, v12);
      std::wstring::assign<std::wstring_view,void>(v13, v3);
    }
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
    {
      v6 = *(_QWORD *)(a1 + 32);
      v11 = *(_DWORD *)(v6 + 116);
      v8 = *(_BYTE *)(v6 + 129);
      v7 = (const wchar_t *)v13;
      if ( v13[3] >= (void *)8 )
        v7 = (const wchar_t *)v13[0];
      v12[0] = v7;
      v9 = **(_BYTE **)(a1 + 24);
      v10[0] = **(_BYTE **)(a1 + 16);
      LOBYTE(v6) = v10[0];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v6,
        byte_180330FFD,
        v4,
        v5,
        (__int64)v10,
        (__int64)&v9,
        v12,
        (__int64)&v8,
        (__int64)&v11);
    }
    std::wstring::_Tidy_deallocate((char **)v13);
  }
}
