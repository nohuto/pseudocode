/*
 * XREFs of sub_180264D3C @ 0x180264D3C
 * Callers:
 *     sub_180262DE8 @ 0x180262DE8 (sub_180262DE8.c)
 *     sub_180293880 @ 0x180293880 (sub_180293880.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180236B00 @ 0x180236B00 (sub_180236B00.c)
 */

__int64 __fastcall sub_180264D3C(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &CLSID_IQueryContinue, &stru_180634140, &ppvOut) >= 0 )
  {
    v1 = sub_180236B00((__int64)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
