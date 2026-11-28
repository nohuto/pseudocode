/*
 * XREFs of FlpParsePacket @ 0x1C0088F80
 * Callers:
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1C0088C30 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00A6C60 (memcmp.c)
 *     FlpLogPacketDiscard @ 0x1C01A4B4C (FlpLogPacketDiscard.c)
 */

char __fastcall FlpParsePacket(char **a1, _DWORD *a2, _WORD *a3, unsigned __int16 *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r8
  unsigned int v9; // ebp
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  bool v18; // zf
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // cx
  unsigned int v21; // edx
  unsigned int v23; // r9d
  unsigned int v24; // ecx
  __int16 v25; // dx
  char v26; // r8
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // ax
  int v29; // edx
  _DWORD *v30; // [rsp+78h] [rbp+10h]

  v30 = a2;
  v7 = a6;
  v9 = 0;
  v11 = *(_QWORD *)(a5 + 32);
  v12 = *(_QWORD *)(a6 + 8);
  v13 = *(_QWORD *)(v12 + 8);
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v14 = *(char **)(v13 + 24);
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    a2 = v30;
    v7 = a6;
  }
  v15 = &v14[*(unsigned int *)(v12 + 16)];
  v16 = *(_DWORD *)(a5 + 216);
  if ( v16 )
  {
    if ( v16 != 9 )
    {
      if ( v16 == 15 )
      {
        v23 = *(_DWORD *)(v11 + 520);
        v24 = 0;
        *a2 = 0;
        v25 = *(_WORD *)(v7 + 200);
        v26 = 0;
        v27 = __ROR2__(v25, 8);
        *a3 = 0;
        *a1 = 0LL;
        *a4 = v27;
        if ( v23 )
        {
          while ( v27 != *(_WORD *)(v11 + 2LL * v24 + 524) )
          {
            if ( ++v24 >= v23 )
              goto LABEL_24;
          }
          v26 = 1;
        }
        else
        {
LABEL_24:
          v9 = v27;
        }
        v29 = 3;
        if ( v26 )
          return 1;
        goto LABEL_42;
      }
      if ( v16 <= 17 || v16 > 19 )
      {
        v29 = 12;
        v9 = *(_DWORD *)(a5 + 216);
        goto LABEL_42;
      }
    }
    v28 = __ROR2__(*(_WORD *)(v7 + 200), 8);
    v18 = *(_WORD *)(v11 + 92) == 2;
    *a3 = 0;
    *a1 = 0LL;
    *a2 = 0;
    *a4 = v28;
    if ( v18 )
    {
      if ( v28 != 2048 )
        goto LABEL_32;
    }
    else if ( v28 != 0x86DD )
    {
LABEL_32:
      v9 = v28;
LABEL_41:
      v29 = 3;
      goto LABEL_42;
    }
    return 1;
  }
  v17 = *(_DWORD *)(v12 + 24);
  *a3 = 14;
  if ( v17 < 0xE )
    goto LABEL_33;
  v18 = (*v15 & 1) == 0;
  *a1 = v15;
  if ( v18 )
  {
    *a2 = 0;
  }
  else
  {
    *v30 = 2 - (memcmp(v15, &eui48_broadcast, 6uLL) != 0);
    if ( !memcmp(v15 + 6, (const void *)(a5 + 1300), *(unsigned __int8 *)(a5 + 986)) )
    {
      v29 = 1;
      goto LABEL_42;
    }
  }
  v19 = __ROR2__(*((_WORD *)v15 + 6), 8);
  *a4 = v19;
  v20 = v19;
  if ( v19 > 0x600u )
  {
LABEL_8:
    v21 = *(_DWORD *)(v11 + 520);
    if ( v21 )
    {
      while ( v19 != *(_WORD *)(v11 + 2LL * v9 + 524) )
      {
        if ( ++v9 >= v21 )
        {
          v20 = *a4;
          goto LABEL_40;
        }
      }
      return 1;
    }
LABEL_40:
    v9 = v20;
    goto LABEL_41;
  }
  *a3 = 22;
  if ( v17 < 0x16 )
  {
LABEL_33:
    v29 = 4;
    v9 = v17;
    goto LABEL_42;
  }
  if ( v15[14] == -86 && v15[15] == -86 && v15[16] == 3 )
  {
    v19 = __ROR2__(*((_WORD *)v15 + 10), 8);
    *a4 = v19;
    v20 = v19;
    goto LABEL_8;
  }
  v29 = 2;
LABEL_42:
  FlpLogPacketDiscard(a5, a6, 1, 1, v29, v9, -536854523);
  return 0;
}
