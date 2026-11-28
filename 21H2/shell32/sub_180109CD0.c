/*
 * XREFs of sub_180109CD0 @ 0x180109CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180109D90 @ 0x180109D90 (sub_180109D90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180109CD0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a4 & 8) != 0 && IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_18061E318, &stru_1806238B8, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 256) = (a4 >> 6) & 1;
  return sub_180109D90(a1, a2, a3, a4);
}
