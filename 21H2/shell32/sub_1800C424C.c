/*
 * XREFs of sub_1800C424C @ 0x1800C424C
 * Callers:
 *     sub_1800C306C @ 0x1800C306C (sub_1800C306C.c)
 * Callees:
 *     sub_1800C4378 @ 0x1800C4378 (sub_1800C4378.c)
 *     _o_floor @ 0x1801154C0 (_o_floor.c)
 */

__int64 __fastcall sub_1800C424C(__int64 a1, __int64 a2, _DWORD *a3, int a4, _DWORD *a5)
{
  __int64 v7; // r8
  int v10; // ecx
  float v11; // xmm7_4
  bool v12; // zf
  __int64 result; // rax
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]

  v7 = (unsigned int)a3[4];
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  sub_1800C4378(a1, &v14, v7);
  v10 = a3[4] * *(_DWORD *)(a1 + 180);
  v11 = (float)(a5[1] - a3[1] - v15);
  *(float *)a2 = (float)(*a5 - *a3 - v14) / (float)(a3[4] * *(_DWORD *)(a1 + 176) / 96);
  v12 = *(_BYTE *)(a1 + 220) == 0;
  *(float *)(a2 + 4) = v11 / (float)(v10 / 96);
  if ( !v12 || *(_BYTE *)(a1 + 221) )
  {
    *(float *)a2 = (float)(int)o_floor();
    *(float *)(a2 + 4) = (float)(int)o_floor();
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
