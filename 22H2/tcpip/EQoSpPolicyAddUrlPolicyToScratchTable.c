/*
 * XREFs of EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C022E2C4
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C022FED4 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C0141158 (EQoSCompareUrlPolicyPriority.c)
 *     EQoSCreateQoSProfile @ 0x1C0148E84 (EQoSCreateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x1C022DE04 (EQoSpCleanupUrlScratch.c)
 *     EQoSpCopyPolicyName @ 0x1C022DE60 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddUrlPolicyToScratchTable(__int64 a1, __int64 a2)
{
  char *PoolWithTagPriority; // rax
  char *v5; // rbx
  int v6; // ebp
  SIZE_T v7; // rdx
  PVOID v8; // rax
  char v9; // al
  __int64 v10; // xmm1_8
  __int64 v11; // rcx
  __int64 *v12; // rsi
  __int64 *i; // rdi
  __int64 **v14; // rax
  __int64 **v15; // rax
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int128 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-20h]

  *(_DWORD *)((char *)&v17 + 3) = 0;
  BYTE7(v17) = 0;
  HIDWORD(v17) = 0;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(PagedPool, 0x70uLL, 0x73505145u, LowPoolPriority);
  v5 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x70uLL);
    *((_OWORD *)v5 + 2) = *(_OWORD *)(a1 + 96);
    *((_OWORD *)v5 + 3) = *(_OWORD *)(a1 + 112);
    *((_QWORD *)v5 + 8) = *(_QWORD *)(a1 + 128);
    *(_OWORD *)(v5 + 72) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)v5 + 11) = *(_QWORD *)(a1 + 80);
    *((_DWORD *)v5 + 24) = *(_DWORD *)(a1 + 88);
    *((_WORD *)v5 + 8) = 0;
    v7 = *(unsigned __int16 *)(a1 + 32);
    *((_WORD *)v5 + 9) = *(_WORD *)(a1 + 32);
    v8 = ExAllocatePoolWithTagPriority(PagedPool, v7, 0x73505145u, LowPoolPriority);
    *((_QWORD *)v5 + 3) = v8;
    if ( !v8 )
    {
      v6 = -1073741801;
LABEL_6:
      EQoSpCleanupUrlScratch(v5);
      return (unsigned int)v6;
    }
    EQoSpCopyPolicyName(*(WCHAR **)(a1 + 24), *(_WORD *)(a1 + 32), (_UNICODE_STRING *)v5 + 1);
    DWORD2(v17) = -1;
    v18 = -1LL;
    LOBYTE(v17) = 0;
    *(_OWORD *)(a1 + 96) = 0LL;
    BYTE2(v17) = -1;
    *(_OWORD *)(a1 + 112) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    v9 = *(_BYTE *)(a1 + 36);
    v10 = *(_QWORD *)(a1 + 56);
    v19 = *(_OWORD *)(a1 + 40);
    BYTE1(v17) = v9;
    v20 = v10;
    v6 = EQoSCreateQoSProfile(&v17, (_QWORD *)v5 + 13);
    if ( v6 < 0 )
      goto LABEL_6;
    v12 = (__int64 *)(a2 + 24);
    for ( i = *(__int64 **)(a2 + 24); ; i = (__int64 *)*i )
    {
      if ( i == v12 )
        goto LABEL_14;
      if ( !(unsigned int)EQoSCompareUrlPolicyPriority(v11, (__int64)(v5 + 16), (_WORD *)i + 8) )
        break;
    }
    v14 = (__int64 **)i[1];
    if ( *v14 == i )
    {
      *(_QWORD *)v5 = i;
      *((_QWORD *)v5 + 1) = v14;
      *v14 = (__int64 *)v5;
      i[1] = (__int64)v5;
LABEL_14:
      if ( i == v12 )
      {
        v15 = *(__int64 ***)(a2 + 32);
        if ( *v15 != v12 )
          goto LABEL_16;
        *(_QWORD *)v5 = v12;
        *((_QWORD *)v5 + 1) = v15;
        *v15 = (__int64 *)v5;
        *(_QWORD *)(a2 + 32) = v5;
      }
      ++*(_DWORD *)(a2 + 16);
      return (unsigned int)v6;
    }
LABEL_16:
    __fastfail(3u);
  }
  return (unsigned int)-1073741801;
}
