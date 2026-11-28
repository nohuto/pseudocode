/*
 * XREFs of sub_18023CDE4 @ 0x18023CDE4
 * Callers:
 *     sub_18023174C @ 0x18023174C (sub_18023174C.c)
 *     sub_18029ACB8 @ 0x18029ACB8 (sub_18029ACB8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023CDE4(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int, LPVOID *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a3,
         0LL,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v5) = (int)sub_180092E30(a4, 260LL, (__int64)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
