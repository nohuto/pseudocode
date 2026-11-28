/*
 * XREFs of sub_180524070 @ 0x180524070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 */

char __fastcall sub_180524070(IUnknown *a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(a1, &stru_18061FC98, &stru_18061FC98, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &riid, &v6) >= 0 )
    {
      if ( sub_180363148((__int64)a2, v6) && (int)sub_180033890(0, a2, 1u, (__int64)&v5) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v5, 0x100000LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
