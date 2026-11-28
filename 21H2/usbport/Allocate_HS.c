/*
 * XREFs of Allocate_HS @ 0x1C001E798
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E290 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C0034550 (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C001EAA8 (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C001EAC8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v5; // r12
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  __int64 v8; // r11
  int v9; // eax
  int v10; // edi
  unsigned int v11; // ebx
  int v12; // ecx
  unsigned int v13; // r15d
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  bool v21; // cc
  int v22; // eax
  __int64 v23; // rcx
  int v24; // ebx
  unsigned int v25; // edi
  __int64 v26; // r10
  bool v27; // cf
  int v28; // eax
  int v29; // ebx
  unsigned int v30; // r15d
  unsigned int v31; // r10d
  __int64 v32; // rsi
  __int64 v33; // r9
  __int64 v34; // r14
  unsigned int v35; // ecx
  __int64 v36; // rdx
  unsigned int v37; // eax
  unsigned int v38; // r8d
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rax
  unsigned int v43; // ecx
  int v44; // eax
  unsigned int v45; // eax
  int v46; // ecx
  unsigned int v47; // r8d
  int v48; // ebx
  unsigned int v49; // r10d
  unsigned int v50; // esi
  int v51; // r14d
  __int64 v52; // rdx
  int v53; // eax
  unsigned int v54; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v55; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(unsigned __int16 *)(a1 + 26);
  v55 = 0;
  v54 = 0;
  v5 = *(_QWORD *)(v2 + 3072);
  v6 = 1;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = v3 / 0xBC - 1;
  v7 = (v3 + (unsigned __int16)*(_DWORD *)(a1 + 24)) / 0xBC + 1;
  Compute_HS_Overheads(a1, &v55, &v54);
  v9 = (int)(*(_DWORD *)(v8 + 8) << 28) >> 28;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(v8 + 8) & 0x10) != 0 )
    {
      if ( v9 == 3 )
      {
        *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v8 + 4)
                                                                                    / 0xBCu)
                                                                  + 1) & 0xF;
        goto LABEL_4;
      }
    }
    else if ( v9 == 3 )
    {
      v46 = *(char *)(v8 + 31);
      v47 = *(_DWORD *)(v8 + 32) & 0xFFFFFF01 | (16 * (v7 - v46) - 16) & 0xF0 | 1;
      *(_DWORD *)(v8 + 32) = v47;
      if ( v7 > 6 )
      {
        if ( v7 != 7 || v46 == -1 )
          goto LABEL_4;
        v45 = v47 ^ (v47 ^ (v47 + 16)) & 0xF0;
      }
      else
      {
        v45 = v47 & 0xFFFFFF0F | (v47 + (v46 != -1 ? 32 : 16)) & 0xF0;
      }
LABEL_48:
      *(_DWORD *)(v8 + 32) = v45;
      goto LABEL_4;
    }
    v43 = *(_DWORD *)(v8 + 32) & 0xFFFFFF00 | 0x21;
    v44 = *(char *)(v8 + 31) + 1;
    *(_DWORD *)(v8 + 32) = v43;
    if ( v44 >= 6 )
      goto LABEL_4;
    v45 = v43 ^ (v43 ^ (v43 + 16)) & 0xF0;
    goto LABEL_48;
  }
LABEL_4:
  v10 = *(char *)(v8 + 31);
  v11 = a2 + *(unsigned __int8 *)(v8 + 30);
  if ( v10 == -1 )
  {
    v10 = 7;
    if ( v11 )
      --v11;
    else
      v11 = 31;
  }
  v12 = *(_DWORD *)(v8 + 32);
  v13 = 0;
  if ( (*(_BYTE *)(v8 + 32) & 0xF) != 0 )
  {
    v14 = v10;
    do
    {
      v15 = Allocate_check(v5 + 4 * (v10 + 8LL * v11), v55, 7000LL);
      v16 = *(_QWORD *)(v8 + 16);
      v18 = v14 + 8 * v17;
      v19 = v15 != 0 ? v6 : 0;
      v20 = *(_DWORD *)(v16 + 4 * v18 + 1024) + 1;
      v6 = 0;
      v21 = v20 <= 0x10;
      *(_DWORD *)(v16 + 4 * v18 + 1024) = v20;
      v22 = v10 + 1;
      if ( v21 )
        v6 = v19;
      v23 = v14 + 1;
      if ( v22 > 7 )
        v11 = ((_BYTE)v11 + 1) & 0x1F;
      v14 = 0LL;
      v10 = 0;
      if ( v22 <= 7 )
        v14 = v23;
      v12 = *(_DWORD *)(v8 + 32);
      ++v13;
      if ( v22 <= 7 )
        v10 = v22;
    }
    while ( v13 < (*(_DWORD *)(v8 + 32) & 0xFu) );
  }
  if ( (v12 & 0xF0) != 0 )
  {
    v24 = (v12 & 0xF) + *(char *)(v8 + 31) + 1;
    v25 = 0;
    v26 = a2 + (unsigned int)*(unsigned __int8 *)(v8 + 30);
    do
    {
      v27 = (unsigned int)Allocate_check(v5 + 4 * (v24 + 8 * v26), v54, 7000LL) != 0;
      v28 = v24 + 1;
      v6 &= -v27;
      if ( v24 + 1 > 7 )
        v26 = ((_BYTE)v26 + 1) & 0x1F;
      v12 = *(_DWORD *)(v8 + 32);
      ++v25;
      v24 = 0;
      if ( v28 <= 7 )
        v24 = v28;
    }
    while ( v25 < (unsigned __int8)v12 >> 4 );
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x10) != 0 )
  {
    v48 = *(char *)(v8 + 31);
    v49 = a2 + *(unsigned __int8 *)(v8 + 30);
    if ( v48 == -1 )
    {
      v48 = 7;
      if ( v49 )
        --v49;
      else
        v49 = 31;
    }
    v50 = 0;
    if ( (v12 & 0xF) != 0 )
    {
      v51 = 0;
      do
      {
        v52 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4) - v51;
        if ( (unsigned int)v52 > 0xBC )
          v52 = 188LL;
        v27 = (unsigned int)Allocate_check(v5 + 4 * (v48 + 8LL * v49), v52, 7000LL) != 0;
        v53 = v48 + 1;
        v6 &= -v27;
        if ( v48 + 1 > 7 )
          v49 = ((_BYTE)v49 + 1) & 0x1F;
        ++v50;
        v51 += 188;
        v48 = 0;
        if ( v53 <= 7 )
          v48 = v53;
      }
      while ( v50 < (*(_DWORD *)(v8 + 32) & 0xFu) );
    }
  }
  else if ( (v12 & 0xF0) != 0 )
  {
    v29 = (v12 & 0xF) + *(char *)(v8 + 31) + 1;
    v30 = 0;
    v31 = a2 + *(unsigned __int8 *)(v8 + 30);
    v32 = v29;
    do
    {
      v33 = 8LL * v31;
      v34 = v32 + v33;
      v35 = *(_DWORD *)(*(_QWORD *)(v8 + 16) + 4 * (v32 + v33));
      if ( v35 < 0xBC )
      {
        v36 = 188 - v35;
        v37 = v36;
        v38 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4);
        if ( !(_DWORD)v36 )
          v37 = 0;
        if ( v37 < v38 )
        {
          if ( !(_DWORD)v36 )
            v36 = 0LL;
        }
        else
        {
          v36 = v38;
        }
        v6 &= -((unsigned int)Allocate_check(v5 + 4 * (v33 + v29), v36, 7000LL) != 0);
      }
      v39 = 188;
      if ( (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4) < 0xBCu )
        v39 = (unsigned __int16)*(_DWORD *)(v8 + 4) + ((unsigned __int16)*(_DWORD *)(v8 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(v8 + 16) + 4 * v34) += v39;
      v40 = v29 + 1;
      v41 = v32 + 1;
      if ( v29 + 1 > 7 )
        v31 = ((_BYTE)v31 + 1) & 0x1F;
      v32 = 0LL;
      v29 = 0;
      if ( v40 <= 7 )
        v32 = v41;
      ++v30;
      if ( v40 <= 7 )
        v29 = v40;
    }
    while ( v30 < ((*(_DWORD *)(v8 + 32) >> 4) & 0xFu) );
  }
  return v6;
}
