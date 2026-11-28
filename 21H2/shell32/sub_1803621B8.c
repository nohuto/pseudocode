/*
 * XREFs of sub_1803621B8 @ 0x1803621B8
 * Callers:
 *     sub_180018600 @ 0x180018600 (sub_180018600.c)
 *     sub_180362000 @ 0x180362000 (sub_180362000.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803621B8(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  pv = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)*a2 + 40LL))(*a2, 2147844096LL, &pv);
  if ( v4 >= 0 )
  {
    v4 = sub_180092E30((_WORD *)(a1 + 104), 260LL, (__int64)pv);
    CoTaskMemFree(pv);
  }
  sub_180018090(a2);
  return (unsigned int)v4;
}
