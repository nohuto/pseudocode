/*
 * XREFs of sub_1800B3EDC @ 0x1800B3EDC
 * Callers:
 *     sub_1800B3D84 @ 0x1800B3D84 (sub_1800B3D84.c)
 *     sub_180511694 @ 0x180511694 (sub_180511694.c)
 * Callees:
 *     sub_1800B7358 @ 0x1800B7358 (sub_1800B7358.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__m128 __fastcall sub_1800B3EDC(__int64 a1)
{
  __int128 v2; // xmm6
  double v3; // xmm7_8
  double v4; // xmm0_8
  _DWORD v6[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0LL;
  v3 = sub_1800B7358(
         *(unsigned int *)(a1 + 4),
         *(unsigned int *)(a1 + 8),
         *(unsigned int *)(a1 + 12),
         *(_QWORD *)(a1 + 72));
  if ( (*(int (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72), 2LL, v6) >= 0 )
  {
    v4 = sub_1800B7358(v6[0], v6[1], v6[2], *(_QWORD *)(a1 + 72));
    if ( v4 != 0.0 )
    {
      v2 = 0LL;
      *(float *)&v2 = v3 / v4;
    }
  }
  *(float *)&v2 = fminf(*(float *)&v2, 1.0);
  return (__m128)v2;
}
