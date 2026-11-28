/*
 * XREFs of sub_18029BF80 @ 0x18029BF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029BF80(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  v7 = 1;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_180621C40, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppvOut + 56LL))(ppvOut, a2, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v7;
}
