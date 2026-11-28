/*
 * XREFs of _lambda_1110b10551081e997a036d8af1fe1e1e_::operator() @ 0x1801C03C4
 * Callers:
 *     wil::details::lambda_call__lambda_1110b10551081e997a036d8af1fe1e1e___::_lambda_call__lambda_1110b10551081e997a036d8af1fe1e1e___ @ 0x1801BF92C (wil--details--lambda_call__lambda_1110b10551081e997a036d8af1fe1e1e___--_lambda_call__lambda_1110.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D24F4 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 */

void lambda_1110b10551081e997a036d8af1fe1e1e_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  _QWORD *v2; // rax
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
  {
    v2 = *(_QWORD **)v0;
    if ( *(_QWORD *)(*(_QWORD *)v0 + 24LL) >= 8uLL )
      v2 = (_QWORD *)*v2;
    v3 = (__int64)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_1803379F9,
      v0,
      v1,
      (const wchar_t **)&v3);
  }
}
