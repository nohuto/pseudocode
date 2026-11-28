/*
 * XREFs of sub_1800505F0 @ 0x1800505F0
 * Callers:
 *     sub_180050518 @ 0x180050518 (sub_180050518.c)
 * Callees:
 *     sub_1800506BC @ 0x1800506BC (sub_1800506BC.c)
 */

__int64 __fastcall sub_1800505F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r9d
  int v10; // r11d
  int v11; // edx
  int v12; // ecx
  int v13; // r11d
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  __int64 v16; // rcx
  float v17; // xmm0_4
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 176) * a3[4];
  v7 = a3[4] * *(_DWORD *)(a1 + 180);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v8 = (unsigned __int64)(715827883LL * v4) >> 32;
  v9 = a3[3] - a3[1];
  v10 = v8;
  v11 = (unsigned __int64)(715827883LL * v7) >> 32;
  v12 = a3[2] - *a3;
  v13 = ((unsigned int)v10 >> 31) + (v10 >> 4);
  *(_DWORD *)a2 = v12 / v13;
  *(_DWORD *)(a2 + 4) = v9 / (int)(((unsigned int)v11 >> 31) + (v11 >> 4));
  *(float *)(a2 + 8) = sub_1800506BC(a1, (unsigned int)v12, (unsigned int)v13);
  v17 = sub_1800506BC(v16, v14, v15);
  *(_DWORD *)(a2 + 16) = a3[5];
  result = a2;
  *(float *)(a2 + 12) = v17;
  return result;
}
