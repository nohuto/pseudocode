/*
 * XREFs of sub_180029AB0 @ 0x180029AB0
 * Callers:
 *     sub_180029A1C @ 0x180029A1C (sub_180029A1C.c)
 *     sub_180029A74 @ 0x180029A74 (sub_180029A74.c)
 *     sub_180128214 @ 0x180128214 (sub_180128214.c)
 *     sub_1802A6EA0 @ 0x1802A6EA0 (sub_1802A6EA0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180029AB0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // rdi

  if ( !*(_DWORD *)(a1 + 240) )
  {
    v2 = *(_QWORD *)(a1 + 80);
    v3 = a1 + 216;
    *(_DWORD *)(a1 + 240) = 1;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    sub_180055200(a1 + 216);
    *(_QWORD *)(v3 + 8) = -1LL;
    *(_QWORD *)(v3 + 16) = -1LL;
    *(_DWORD *)(a1 + 244) = v4(v2, 33619975LL, 0LL, v3);
  }
  return *(unsigned int *)(a1 + 244);
}
