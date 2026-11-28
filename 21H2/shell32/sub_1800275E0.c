/*
 * XREFs of sub_1800275E0 @ 0x1800275E0
 * Callers:
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 * Callees:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800275E0(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    v1 = sub_18002764C((LPCWSTR)pv);
    CoTaskMemFree(pv);
  }
  return v1;
}
