/*
 * XREFs of sub_1800B5EDC @ 0x1800B5EDC
 * Callers:
 *     sub_18000D98C @ 0x18000D98C (sub_18000D98C.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1805A67A4 @ 0x1805A67A4 (sub_1805A67A4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1800B5EDC(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r8
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm7_4
  float v11; // xmm8_4
  __int64 v12; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 88) )
    return 0LL;
  v4 = 0.0;
  v5 = 0.0;
  v6 = 0.0;
  v7 = 0.0;
  while ( 1 )
  {
    v8 = v5;
    v9 = v4;
    if ( v3 >= *(_QWORD *)(a1 + 88) )
      break;
    v10 = v6;
    v11 = v7;
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v3);
    v5 = *(float *)(v12 + 20);
    v4 = *(float *)(v12 + 16);
    v6 = v4 + 1.0;
    v7 = v5 + 1.0;
    if ( v3 )
    {
      v4 = fminf(v4, v9);
      v5 = fminf(v5, v8);
      v6 = fmaxf(v6, v10);
      v7 = fmaxf(v7, v11);
    }
    ++v3;
    *(float *)a2 = v4;
    *(float *)(a2 + 4) = v5;
    *(float *)(a2 + 8) = v6;
    *(float *)(a2 + 12) = v7;
    if ( v3 >= *(_QWORD *)(a1 + 88) )
      return 0LL;
  }
  sub_1800D1940(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  sub_1800D1940(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
  sub_1800D1940(retaddr, 208LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", 2147942487LL);
  return 2147942487LL;
}
