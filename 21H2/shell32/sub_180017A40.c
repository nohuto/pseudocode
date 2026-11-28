/*
 * XREFs of sub_180017A40 @ 0x180017A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180017B1C @ 0x180017B1C (sub_180017B1C.c)
 *     sub_180017BC4 @ 0x180017BC4 (sub_180017BC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180017A40(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &stru_180618788, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) < 0
    || (_DWORD)pv )
  {
    pv = 0LL;
    if ( (int)sub_180017B1C(*(_QWORD *)(a1 - 8), &pv) >= 0 && !(unsigned __int8)sub_180017BC4(pv) )
      *a4 = 0;
    CoTaskMemFree(pv);
  }
  sub_180006170((__int64 *)&ppvOut);
  return 0LL;
}
