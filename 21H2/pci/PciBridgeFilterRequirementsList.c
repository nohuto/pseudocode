/*
 * XREFs of PciBridgeFilterRequirementsList @ 0x1C0053C80
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C0053BF0 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C000167C (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     memmove @ 0x1C0012F40 (memmove.c)
 *     PciBridgeFilterRequirement @ 0x1C0054030 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C0054344 (PciBridgeFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsList(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // r13
  int v5; // ecx
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // r14
  unsigned int v9; // r9d
  __int64 v10; // rdi
  int v11; // r12d
  char *v12; // r15
  unsigned int v13; // esi
  unsigned int v14; // ebx
  unsigned int v15; // ecx
  __int64 v16; // r13
  __int64 v17; // rdx
  char v18; // r8
  __int64 v19; // rax
  __int128 v20; // xmm1
  int v21; // eax
  unsigned int v22; // ebx
  PVOID v23; // rax
  __int128 *v25; // r8
  __int128 *v26; // rdx
  char v27; // cl
  char *v28; // rax
  __int64 v29; // rcx
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  unsigned int v32; // [rsp+20h] [rbp-69h]
  __int128 v33; // [rsp+28h] [rbp-61h] BYREF
  __int128 v34; // [rsp+38h] [rbp-51h]
  __int64 v35; // [rsp+48h] [rbp-41h]
  __int64 v36; // [rsp+50h] [rbp-39h]
  _QWORD *v37; // [rsp+58h] [rbp-31h]
  __int128 v38; // [rsp+60h] [rbp-29h] BYREF
  __int128 v39; // [rsp+70h] [rbp-19h]
  __int128 v40; // [rsp+80h] [rbp-9h] BYREF
  __int128 v41; // [rsp+90h] [rbp+7h]

  v37 = a3;
  v36 = a2;
  v33 = 0LL;
  v3 = a3;
  v4 = a2;
  v34 = 0LL;
  v35 = a1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  PciBridgeFilterRequirementsListInterrupts();
  *v3 = 0LL;
  v5 = *(_DWORD *)(v4 + 28);
  v6 = *(_DWORD *)v4 + 192 * v5;
  if ( v6 < *(_DWORD *)v4 || v6 < 32 * (unsigned __int64)(unsigned int)(6 * v5) )
    return 3221225473LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, v6, 0x42696350u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  v9 = 0;
  v10 = v4 + 32;
  *(_OWORD *)PoolWithTag = *(_OWORD *)v4;
  v11 = 0;
  v12 = (char *)(PoolWithTag + 8);
  v32 = 0;
  *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v4 + 16);
  *PoolWithTag = v6;
  PoolWithTag[7] = 0;
  if ( *(_DWORD *)(v4 + 28) )
  {
    while ( 1 )
    {
      v13 = 0;
      *(_WORD *)v12 = *(_WORD *)v10;
      v14 = 0;
      *((_WORD *)v12 + 1) = *(_WORD *)(v10 + 2);
      v15 = *(_DWORD *)(v10 + 4);
      if ( !v15 )
        goto LABEL_15;
      v16 = v35;
      do
      {
        v17 = 32LL * v14 + v10 + 8;
        v18 = *(_BYTE *)(v17 + 1);
        if ( (((v18 - 3) & 0xFB) != 0 || (*(_BYTE *)(v17 + 4) & 0x40) == 0) && (v18 != 1 || *(char *)(v17 + 4) >= 0) )
        {
          ++v14;
LABEL_10:
          v19 = 32LL * v13;
          *(_OWORD *)&v12[v19 + 8] = *(_OWORD *)v17;
          v20 = *(_OWORD *)(v17 + 16);
          goto LABEL_11;
        }
        ++v14;
        if ( *(_BYTE *)v17 == 8 )
          goto LABEL_10;
        if ( v14 != v15 - 1 && *(_BYTE *)(v17 + 32) == 8 )
          ++v14;
        NullResourceRequirement(&v33);
        if ( v25 )
        {
          v30 = v25[1];
          v33 = *v25;
          v34 = v30;
        }
        LOBYTE(v33) = 0;
        NullResourceRequirement(&v38);
        if ( v26 )
        {
          v38 = *v26;
          v39 = v26[1];
        }
        LOBYTE(v38) = 0;
        NullResourceRequirement(&v40);
        PciBridgeFilterRequirement(v16, &v33, &v38, &v40);
        v27 = BYTE1(v38);
        if ( !BYTE1(v33) && !BYTE1(v38) && !BYTE1(v40) )
        {
          NullResourceRequirement(&v12[32 * v13 + 8]);
          goto LABEL_12;
        }
        v28 = 0LL;
        if ( BYTE1(v33) )
        {
          v31 = v34;
          v28 = &v12[32 * v13++ + 8];
          *(_OWORD *)v28 = v33;
          *((_OWORD *)v28 + 1) = v31;
          v27 = BYTE1(v38);
        }
        if ( v27 )
        {
          if ( v28 )
          {
            *v28 = 1;
            LOBYTE(v38) = 8;
          }
          else
          {
            v28 = &v12[32 * v13 + 8];
          }
          v29 = 32LL * v13++;
          *(_OWORD *)&v12[v29 + 8] = v38;
          *(_OWORD *)&v12[v29 + 24] = v39;
        }
        if ( BYTE1(v40) )
        {
          if ( v28 )
          {
            *v28 = 1;
            LOBYTE(v40) = 8;
          }
          v19 = 32LL * v13;
          *(_OWORD *)&v12[v19 + 8] = v40;
          v20 = v41;
LABEL_11:
          *(_OWORD *)&v12[v19 + 24] = v20;
LABEL_12:
          ++v13;
        }
        v15 = *(_DWORD *)(v10 + 4);
      }
      while ( v14 < v15 );
      v4 = v36;
      v9 = v32;
LABEL_15:
      *((_DWORD *)v12 + 1) = v13;
      ++v9;
      ++v8[7];
      v11 += v13;
      v32 = v9;
      v12 += 32 * v13 + 8;
      v10 += 32LL * *(unsigned int *)(v10 + 4) + 8;
      if ( v9 >= *(_DWORD *)(v4 + 28) )
      {
        v3 = v37;
        break;
      }
    }
  }
  *v3 = v8;
  v21 = v8[7];
  if ( v21 )
  {
    v22 = v11 ? 32 * (v11 - v21 + 1) + 40 * v21 : 72;
    if ( v22 != *v8 )
    {
      v23 = ExAllocatePoolWithTag(PagedPool, v22, 0x42696350u);
      *v3 = v23;
      if ( !v23 )
      {
        ExFreePoolWithTag(v8, 0x42696350u);
        return 3221225626LL;
      }
      memmove(v23, v8, v22);
      *(_DWORD *)*v3 = v22;
      ExFreePoolWithTag(v8, 0x42696350u);
    }
  }
  return 0LL;
}
