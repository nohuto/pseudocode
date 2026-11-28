/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C0098F70
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00989CC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x1C009911C (IppPopGenericList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  char *v4; // rbx
  char v6; // r13
  __int64 v7; // r12
  unsigned int v8; // r14d
  char v9; // r15
  char *v10; // rdx
  __int64 *v11; // rdi
  unsigned int v12; // r9d
  unsigned int v13; // r11d
  int v14; // r10d
  int v15; // r8d
  int v16; // eax
  bool v17; // zf
  void *v18; // rax
  unsigned int v20; // eax
  int v21; // r8d
  int v22; // r14d
  int v23; // edx
  _OWORD *PoolWithTag; // rax
  _OWORD *v25; // r13
  char v26; // [rsp+30h] [rbp-38h]
  int v27; // [rsp+34h] [rbp-34h]
  unsigned int v28; // [rsp+38h] [rbp-30h]
  size_t v29; // [rsp+40h] [rbp-28h]
  __int64 v30; // [rsp+48h] [rbp-20h] BYREF
  __int64 *v31; // [rsp+50h] [rbp-18h]
  unsigned int Size; // [rsp+B8h] [rbp+50h]

  v4 = a3;
  v6 = 0;
  v26 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = 0;
  v9 = 0;
  Size = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  memset(a3, 0, 0xC8uLL);
  v10 = Ipv4Global;
  v30 = 0LL;
  v31 = &v30;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v11 = (__int64 *)IppPopGenericList(a2, v10);
    v14 = *(unsigned __int16 *)(v7 + 62);
    v15 = *((_DWORD *)v11 + 3);
    v16 = v14 + v15 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    if ( v8 )
    {
      if ( v16 + v8 > v12 )
      {
        v9 = v13;
        **(_QWORD **)(a2 + 8) = v11;
        *(_QWORD *)(a2 + 8) = v11;
        goto LABEL_7;
      }
      v8 += v16;
      goto LABEL_5;
    }
    v10 = (char *)*(unsigned __int16 *)(v7 + 60);
    if ( (int)v10 + v16 <= v12 )
    {
      v8 = (_DWORD)v10 + v16;
LABEL_5:
      *v31 = (__int64)v11;
      v17 = *(_QWORD *)a2 == 0LL;
      v31 = v11;
      if ( v17 )
        v9 = v13;
LABEL_7:
      if ( !v9 )
        continue;
      goto LABEL_8;
    }
    v9 = v13;
    v20 = (v12 - (unsigned int)v10 - v14) / Size;
    if ( !v20 )
      v20 = v13;
    *((_DWORD *)v11 + 3) = v20;
    v21 = v15 - v20;
    v28 = v20;
    v27 = v21;
    v22 = *(unsigned __int16 *)(v7 + 60);
    v23 = *(unsigned __int16 *)(v7 + 62) + v20 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    *v31 = (__int64)v11;
    v8 = v23 + v22;
    v31 = v11;
    if ( ((*((_DWORD *)v11 + 2) - 2) & 0xFFFFFFFD) != 0 )
    {
      v29 = Size * v21;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v29 + 32, 0x676E7049u);
      v25 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_DWORD *)PoolWithTag + 2) = *((_DWORD *)v11 + 2);
        *((_DWORD *)PoolWithTag + 3) = v27;
        memmove(PoolWithTag + 1, v11 + 2, Size);
        memmove((char *)v25 + Size + 16, (char *)v11 + Size * (v28 + 1) + 16, v29);
        v4 = a3;
        **(_QWORD **)(a2 + 8) = v25;
        *(_QWORD *)(a2 + 8) = v25;
        v6 = v26;
        goto LABEL_7;
      }
      v6 = v26;
    }
LABEL_8:
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, char *))(v7 + 264))(a1, v8, v30, v4) >= 0 )
      v6 = 1;
    v8 = 0;
    v9 = 0;
    v26 = v6;
    while ( v30 )
    {
      v18 = (void *)IppPopGenericList(&v30, v10);
      ExFreePoolWithTag(v18, 0);
    }
  }
  while ( *(_QWORD *)a2 );
  if ( v6 )
  {
    **(_QWORD **)(a4 + 8) = v4;
    *(_QWORD *)(a4 + 8) = v4 + 192;
  }
  return 0LL;
}
