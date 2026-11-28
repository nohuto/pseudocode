/*
 * XREFs of sub_1800B7358 @ 0x1800B7358
 * Callers:
 *     sub_1800B3EDC @ 0x1800B3EDC (sub_1800B3EDC.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__m128d __fastcall sub_1800B7358(int a1, int a2, int a3, __int64 a4)
{
  int v8; // eax
  int v9; // r9d
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm6_4
  __m128 v13; // xmm2

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 56LL))(a4);
  v9 = 1;
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 56LL))(a4);
  v10 = (float)v9;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a4 + 40LL))(a4) )
    v11 = v10 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)a4 + 40LL))(a4);
  else
    v11 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a4 + 24LL))(a4) )
    v12 = v10 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)a4 + 24LL))(a4);
  else
    v12 = 0.0;
  v13 = 0LL;
  v13.m128_f32[0] = (float)((float)((float)a1 * v12) + (float)a3) + (float)((float)a2 * v11);
  return _mm_cvtps_pd(v13);
}
