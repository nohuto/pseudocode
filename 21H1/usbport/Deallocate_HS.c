/*
 * XREFs of Deallocate_HS @ 0x1C0033C68
 * Callers:
 *     Deallocate_endpoint_budget @ 0x1C0033F14 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C0034550 (Move_ep.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x1C001EAC8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1, int a2)
{
  __int64 v3; // r14
  __int64 v4; // r11
  int v5; // r8d
  unsigned int v6; // edx
  int v7; // ecx
  unsigned int v8; // r10d
  int v9; // edi
  __int64 v10; // r9
  int v11; // esi
  __int64 v12; // rax
  int v13; // edi
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // r9
  unsigned int v17; // r10d
  __int64 v18; // rax
  int v19; // esi
  __int64 result; // rax
  int v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // edi
  __int64 v24; // rbx
  int v25; // esi
  unsigned int v26; // edx
  __int64 v27; // rax
  int v28; // ecx
  int v29; // r9d
  __int64 v30; // r8
  unsigned int v31; // esi
  __int64 v32; // rbx
  __int64 v33; // rdi
  int v34; // ecx
  unsigned int v35; // ebp
  int v36; // edx
  __int64 v37; // rax
  int v38; // ecx
  int v39; // [rsp+40h] [rbp+8h] BYREF
  int v40; // [rsp+48h] [rbp+10h] BYREF

  v40 = 0;
  v39 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  Compute_HS_Overheads(a1, &v40, &v39);
  v5 = *(char *)(v4 + 31);
  v6 = a2 + *(unsigned __int8 *)(v4 + 30);
  if ( v5 == -1 )
  {
    v5 = 7;
    if ( v6 )
      --v6;
    else
      v6 = 31;
  }
  v7 = *(_DWORD *)(v4 + 32);
  v8 = 0;
  if ( (*(_BYTE *)(v4 + 32) & 0xF) != 0 )
  {
    v9 = v40;
    v10 = v5;
    do
    {
      v11 = v5 + 1;
      *(_DWORD *)(v3 + 4 * (v10 + 8LL * v6)) -= v9;
      --*(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * (v10 + 8LL * v6) + 1024);
      v12 = v10 + 1;
      if ( v10 + 1 > 7 )
        v6 = ((_BYTE)v6 + 1) & 0x1F;
      v7 = *(_DWORD *)(v4 + 32);
      v5 = 0;
      ++v8;
      if ( v12 <= 7 )
        v5 = v11;
      v10 = 0LL;
      if ( v12 <= 7 )
        v10 = v12;
    }
    while ( v8 < (*(_DWORD *)(v4 + 32) & 0xFu) );
  }
  if ( (v7 & 0xF0) != 0 )
  {
    v13 = v39;
    v14 = (v7 & 0xF) + *(char *)(v4 + 31) + 1;
    v15 = a2 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v16 = v14;
    v17 = 0;
    do
    {
      *(_DWORD *)(v3 + 4 * (v16 + 8 * v15)) -= v13;
      v18 = v16 + 1;
      v19 = v14 + 1;
      if ( v16 + 1 > 7 )
        v15 = ((_BYTE)v15 + 1) & 0x1F;
      v7 = *(_DWORD *)(v4 + 32);
      v14 = 0;
      ++v17;
      if ( v18 <= 7 )
        v14 = v19;
      v16 = 0LL;
      if ( v18 <= 7 )
        v16 = v18;
    }
    while ( v17 < (unsigned __int8)v7 >> 4 );
  }
  result = *(unsigned int *)(v4 + 8);
  if ( (result & 0x10) != 0 )
  {
    v21 = *(char *)(v4 + 31);
    v22 = a2 + *(unsigned __int8 *)(v4 + 30);
    if ( v21 == -1 )
    {
      v21 = 7;
      if ( v22 )
        --v22;
      else
        v22 = 31;
    }
    v23 = 0;
    if ( (v7 & 0xF) != 0 )
    {
      v24 = v21;
      v25 = 0;
      do
      {
        v26 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) - v25;
        v27 = v24 + 1;
        if ( v26 > 0xBC )
          v26 = 188;
        *(_DWORD *)(v3 + 4 * (v24 + 8LL * v22)) -= v26;
        v28 = v21 + 1;
        if ( v27 > 7 )
          v22 = ((_BYTE)v22 + 1) & 0x1F;
        v21 = 0;
        ++v23;
        v25 += 188;
        if ( v27 <= 7 )
          v21 = v28;
        v24 = 0LL;
        if ( v27 <= 7 )
          v24 = v27;
        result = *(_DWORD *)(v4 + 32) & 0xF;
      }
      while ( v23 < (unsigned int)result );
    }
  }
  else if ( (v7 & 0xF0) != 0 )
  {
    v29 = (v7 & 0xF) + *(char *)(v4 + 31) + 1;
    v30 = a2 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v31 = 0;
    v32 = v29;
    do
    {
      v33 = v32 + 8 * v30;
      v34 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) < 0xBCu )
        v34 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v33) -= v34;
      v35 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v33);
      if ( v35 < 0xBC )
      {
        v36 = 188 - v35;
        if ( 188 - v35 >= (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4) )
          v36 = (unsigned __int16)*(_DWORD *)(v4 + 4) + ((unsigned __int16)*(_DWORD *)(v4 + 4) >> 4);
        *(_DWORD *)(v3 + 4 * v33) -= v36;
      }
      v37 = v32 + 1;
      v38 = v29 + 1;
      if ( v32 + 1 > 7 )
        v30 = ((_BYTE)v30 + 1) & 0x1F;
      v29 = 0;
      ++v31;
      if ( v37 <= 7 )
        v29 = v38;
      v32 = 0LL;
      if ( v37 <= 7 )
        v32 = v37;
      result = (*(_DWORD *)(v4 + 32) >> 4) & 0xF;
    }
    while ( v31 < (unsigned int)result );
  }
  return result;
}
