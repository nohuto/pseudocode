/*
 * XREFs of sub_1803BEA14 @ 0x1803BEA14
 * Callers:
 *     sub_1801F4B10 @ 0x1801F4B10 (sub_1801F4B10.c)
 *     sub_1802865A0 @ 0x1802865A0 (sub_1802865A0.c)
 *     sub_180479514 @ 0x180479514 (sub_180479514.c)
 * Callees:
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803BEA14(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv);
  if ( v3 >= 0 )
  {
    v3 = sub_1800ABE14((LPCWSTR)pv, 1u, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
