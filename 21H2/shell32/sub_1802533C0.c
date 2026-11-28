/*
 * XREFs of sub_1802533C0 @ 0x1802533C0
 * Callers:
 *     sub_180253A7C @ 0x180253A7C (sub_180253A7C.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180253228 @ 0x180253228 (sub_180253228.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802533C0(__int64 a1, bool *a2)
{
  int (__fastcall *v4)(__int64, __int64, LPVOID *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  pv = 0LL;
  v4 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL);
  sub_1800AF488(&pv, 0LL);
  if ( v4(a1, 2147844096LL, &pv) < 0 || (v5 = sub_180253228((__int64)pv, a2, 0LL), v6 = v5, v5 >= 0) )
    v6 = 0;
  else
    sub_1800D1940((int)retaddr, 161, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v5);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
