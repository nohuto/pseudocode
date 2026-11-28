/*
 * XREFs of ?PinnedPeopleStorageCapExceeded@CommonPeopleTelemetry@@SGXXZ @ 0x69B379C4
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z @ 0x69B372B0 (-AddPinAtIndex@CPinnedPeopleList@@UAGJPBGIW4PeopleEventSource@@@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x69B3873B (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QAEPAVCommonPeopleTelemetryLoggi.c)
 */

void __stdcall CommonPeopleTelemetry::PinnedPeopleStorageCapExceeded()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = *(_QWORD **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(_lambda_d4613450017e6e8dbb2087c879946b3b_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)&word_6986E40A, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
