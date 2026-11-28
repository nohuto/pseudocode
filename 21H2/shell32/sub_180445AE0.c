/*
 * XREFs of sub_180445AE0 @ 0x180445AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180445AE0(__int64 a1)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_18061E388, &stru_18061C8B8, &ppvOut) >= 0
    || (result = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &IID_ICommDlgBrowser, &stru_18061C8B8, &ppvOut),
        result >= 0) )
  {
    IUnknown_Exec(ppvOut, &qword_1806238A8, 12LL, 0LL, 0LL, 0LL);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
