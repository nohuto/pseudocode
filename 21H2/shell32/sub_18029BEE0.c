/*
 * XREFs of sub_18029BEE0 @ 0x18029BEE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029BEE0(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_180623988, &ppvOut) < 0 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v5;
}
