/*
 * XREFs of sub_1802A8610 @ 0x1802A8610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A8720 @ 0x1802A8720 (sub_1802A8720.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A8610(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, LPVOID *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 224) && !*(_BYTE *)(a1 + 225) )
    return 0LL;
  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)(a1 + 32) + 32LL);
  sub_1800AF488(&pv, 0LL);
  v5 = v4(a1 + 32, 0LL, &pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_1802A8720(a1 - 32, a2, pv);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 1828;
      goto LABEL_7;
    }
    if ( pv )
      CoTaskMemFree(pv);
    return 0LL;
  }
  v7 = 1827;
LABEL_7:
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v5);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
