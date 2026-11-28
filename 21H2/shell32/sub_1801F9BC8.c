/*
 * XREFs of sub_1801F9BC8 @ 0x1801F9BC8
 * Callers:
 *     sub_1801F8084 @ 0x1801F8084 (sub_1801F8084.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801F9BC8(__int64 a1)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &CLSID_ICDBurnExt, &stru_180620988, &ppvOut);
  if ( result >= 0 )
  {
    PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"ExtensionCompletionState", 2u);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
