/*
 * XREFs of sub_1800B6284 @ 0x1800B6284
 * Callers:
 *     sub_1800B3D84 @ 0x1800B3D84 (sub_1800B3D84.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__m128 __fastcall sub_1800B6284(__int64 a1, float a2)
{
  float v4; // xmm6_4
  __int128 v5; // xmm1
  int v6; // eax
  unsigned int v8; // edx
  float *v9; // r8
  __int64 v10; // rcx
  float v11; // xmm3_4

  v4 = 1.0;
  if ( (float)((float)(*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 56LL))(*(_QWORD *)(a1 + 72))
             / (float)dword_180700D3C) > 1.0 )
  {
    v5 = 0x3F800000u;
  }
  else
  {
    v5 = 0LL;
    *(float *)&v5 = (float)(*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 56LL))(*(_QWORD *)(a1 + 72))
                  / (float)dword_180700D3C;
  }
  v6 = *(_DWORD *)(a1 + 56);
  *(float *)&v5 = *(float *)&v5 * a2;
  if ( v6 < 0 )
    goto LABEL_4;
  v8 = 0;
  v9 = (float *)&unk_180672F18;
  v10 = *(int *)(a1 + 56);
  do
  {
    v11 = *(float *)(a1 + 4 * v10 + 16);
    if ( v11 < 0.0 )
      break;
    --v10;
    --v6;
    v4 = v4 + *v9;
    *(float *)&v5 = *(float *)&v5 + (float)(*v9 * v11);
    if ( v6 < 0 )
    {
      v6 = 9;
      v10 = 9LL;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0xA );
  if ( v4 != 0.0 )
LABEL_4:
    *(float *)&v5 = *(float *)&v5 / v4;
  return (__m128)v5;
}
