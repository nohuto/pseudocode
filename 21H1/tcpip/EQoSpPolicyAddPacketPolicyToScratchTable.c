/*
 * XREFs of EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C022DF14
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C022FF44 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0142AFC (EQoSCompareNetPolicyPriority.c)
 *     EQoSDeleteAppName @ 0x1C01435B4 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C01436F0 (EQoSGetAppName.c)
 *     EQoSNormalizeCharacteristics @ 0x1C0143CC0 (EQoSNormalizeCharacteristics.c)
 *     EQoSCreateQoSProfile @ 0x1C014A954 (EQoSCreateQoSProfile.c)
 *     EQoSDissociateQoSProfile @ 0x1C014AA14 (EQoSDissociateQoSProfile.c)
 *     McTemplateK0qz_EtwWriteTransfer @ 0x1C014B920 (McTemplateK0qz_EtwWriteTransfer.c)
 *     EQoSpCopyPolicyName @ 0x1C022DED0 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddPacketPolicyToScratchTable(int a1, __int64 a2, void **a3)
{
  void ***v3; // rbx
  void *v4; // rdi
  char v7; // r12
  void **v8; // r14
  void **v9; // rcx
  void ***PoolWithTagPriority; // rax
  int v11; // r15d
  unsigned int v12; // r14d
  void ***v13; // rax
  void ***v14; // rdi
  __int64 *v15; // r14
  __int64 v16; // rdx
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  char v19; // al
  __int64 v20; // xmm1_8
  __m128i v21; // xmm0
  void **v22; // r12
  void **i; // r14
  __int64 v24; // rcx
  __int64 v25; // r8
  void ***v26; // rax
  void **v27; // rax
  void ***v28; // rax
  __int64 v29; // rcx
  void **v30; // rcx
  void **v31; // rcx
  _BYTE v33[3]; // [rsp+30h] [rbp-30h] BYREF
  int v34; // [rsp+33h] [rbp-2Dh]
  char v35; // [rsp+37h] [rbp-29h]
  __m128i v36; // [rsp+38h] [rbp-28h]
  __int128 v37; // [rsp+48h] [rbp-18h]
  __int64 v38; // [rsp+58h] [rbp-8h]
  char v39; // [rsp+A0h] [rbp+40h] BYREF
  char v40; // [rsp+A8h] [rbp+48h]
  char v41; // [rsp+B0h] [rbp+50h]

  v3 = (void ***)*a3;
  v4 = *(void **)(a2 + 176);
  v41 = 0;
  v34 = 0;
  v35 = 0;
  v7 = 0;
  v8 = *(void ***)((char *)&EQoSWellKnownPolicyOwners + (a1 != 1 ? 8 : 0));
  while ( v3 != (void ***)a3 )
  {
    v9 = v3[2];
    if ( v9 )
    {
      if ( v4 && RtlEqualSid(v9, v4) )
      {
LABEL_7:
        if ( v3[3] == v8 )
          goto LABEL_10;
      }
    }
    else if ( !v4 )
    {
      goto LABEL_7;
    }
    v3 = (void ***)*v3;
  }
  v3 = 0LL;
LABEL_10:
  if ( !v3 )
  {
    PoolWithTagPriority = (void ***)ExAllocatePoolWithTagPriority(PagedPool, 0x38uLL, 0x73505145u, LowPoolPriority);
    v3 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return (unsigned int)-1073741801;
    *(_OWORD *)PoolWithTagPriority = 0LL;
    v7 = 1;
    *((_OWORD *)PoolWithTagPriority + 1) = 0LL;
    v41 = 1;
    *((_OWORD *)PoolWithTagPriority + 2) = 0LL;
    PoolWithTagPriority[6] = 0LL;
    PoolWithTagPriority[6] = (void **)(PoolWithTagPriority + 5);
    PoolWithTagPriority[5] = (void **)(PoolWithTagPriority + 5);
    PoolWithTagPriority[3] = v8;
    PoolWithTagPriority[2] = *(void ***)(a2 + 176);
    *(_QWORD *)(a2 + 176) = 0LL;
  }
  v12 = *(unsigned __int16 *)(a2 + 32) + 160;
  v13 = (void ***)ExAllocatePoolWithTagPriority(PagedPool, v12, 0x73505145u, LowPoolPriority);
  v14 = v13;
  if ( v13 )
  {
    memset(v13, 0, v12);
    v14[3] = (void **)((char *)v14 + v12 - *(unsigned __int16 *)(a2 + 32));
    *((_WORD *)v14 + 8) = 0;
    *((_WORD *)v14 + 9) = *(_WORD *)(a2 + 32);
    EQoSpCopyPolicyName(*(WCHAR **)(a2 + 24), *(_WORD *)(a2 + 32), (_UNICODE_STRING *)v14 + 1);
    v15 = (__int64 *)(v14 + 18);
    v11 = EQoSGetAppName((unsigned __int16 *)(a2 + 104), v16, (__int64 *)v14 + 18);
    if ( v11 < 0 )
      goto LABEL_39;
    *((_DWORD *)v14 + 9) = *(_DWORD *)(a2 + 188);
    *((_DWORD *)v14 + 10) = *(_DWORD *)(a2 + 184);
    *((_DWORD *)v14 + 11) = *(_DWORD *)(a2 + 192);
    *((_WORD *)v14 + 24) = __ROR2__(*(_WORD *)(a2 + 170), 8);
    *((_DWORD *)v14 + 17) = *(_DWORD *)(a2 + 128);
    *((_WORD *)v14 + 36) = __ROR2__(*(_WORD *)(a2 + 168), 8);
    *((_WORD *)v14 + 37) = __ROR2__(*(_WORD *)(a2 + 132), 8);
    *((_WORD *)v14 + 38) = __ROR2__(*(_WORD *)(a2 + 134), 8);
    *((_WORD *)v14 + 39) = __ROR2__(*(_WORD *)(a2 + 136), 8);
    *((_WORD *)v14 + 40) = __ROR2__(*(_WORD *)(a2 + 138), 8);
    v17 = *(_OWORD *)(a2 + 140);
    v33[0] = 0;
    *(_OWORD *)((char *)v14 + 84) = v17;
    *(void ***)((char *)v14 + 100) = *(void ***)(a2 + 156);
    *((_DWORD *)v14 + 27) = *(_DWORD *)(a2 + 164);
    *((_OWORD *)v14 + 7) = *(_OWORD *)(a2 + 64);
    v14[16] = *(void ***)(a2 + 80);
    *((_DWORD *)v14 + 34) = *(_DWORD *)(a2 + 88);
    v18 = *(_OWORD *)(a2 + 40);
    v33[2] = *(_BYTE *)(a2 + 196);
    v19 = *(_BYTE *)(a2 + 36);
    v20 = *(_QWORD *)(a2 + 56);
    v37 = v18;
    v33[1] = v19;
    v21 = *(__m128i *)(a2 + 200);
    v38 = v20;
    v36 = v21;
    if ( _mm_cvtsi128_si32(v21) != -1 || v36.m128i_i64[1] != -1 )
      v33[0] = 1;
    EQoSNormalizeCharacteristics((__int64)(v14 + 4), (__int64)v33);
    v11 = EQoSCreateQoSProfile((__int128 *)v33, v14 + 19);
    if ( v11 < 0 )
    {
LABEL_39:
      v29 = *v15;
      if ( *v15 && _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName((_QWORD *)v29);
      v30 = v14[19];
      if ( v30 )
        EQoSDissociateQoSProfile(v30);
      ExFreePoolWithTag(v14, 0x73505145u);
      goto LABEL_45;
    }
    v22 = (void **)(v3 + 5);
    v40 = 0;
    for ( i = v3[5]; ; i = (void **)*i )
    {
      if ( i == v22 )
        goto LABEL_32;
      v39 = 0;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(0, (__int64)(v14 + 2), (__int64)(i + 2), &v39) )
        break;
      if ( v39 )
      {
        if ( !v40 )
        {
          v40 = 1;
          if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
            McTemplateK0qz_EtwWriteTransfer(
              v24,
              &PolicyConflictWarning,
              v25,
              *(_DWORD *)(a2 + 16),
              *(const wchar_t **)(a2 + 24));
        }
      }
    }
    v26 = (void ***)i[1];
    if ( *v26 == i )
    {
      *v14 = i;
      v14[1] = (void **)v26;
      *v26 = (void **)v14;
      i[1] = v14;
LABEL_32:
      if ( i == v22 )
      {
        v27 = v3[6];
        if ( *v27 != v22 )
          goto LABEL_37;
        *v14 = v22;
        v14[1] = v27;
        *v27 = v14;
        v3[6] = (void **)v14;
      }
      ++*((_DWORD *)v3 + 9);
      *((_DWORD *)v3 + 8) += *(unsigned __int16 *)(a2 + 32);
      if ( !v41 )
        return (unsigned int)v11;
      v28 = (void ***)a3[1];
      if ( *v28 == a3 )
      {
        *v3 = a3;
        v3[1] = (void **)v28;
        *v28 = (void **)v3;
        a3[1] = v3;
        return (unsigned int)v11;
      }
    }
LABEL_37:
    __fastfail(3u);
  }
  v11 = -1073741801;
LABEL_45:
  if ( v7 )
  {
    v31 = v3[2];
    if ( v31 )
      ExFreePoolWithTag(v31, 0x78535145u);
    ExFreePoolWithTag(v3, 0x73505145u);
  }
  return (unsigned int)v11;
}
