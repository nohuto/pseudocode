/*
 * XREFs of LfsWriteLfsRestart @ 0x1C0145B6C
 * Callers:
 *     LfsWriteRestartArea @ 0x1C0144EE0 (LfsWriteRestartArea.c)
 *     LfsCloseLogFile @ 0x1C016B588 (LfsCloseLogFile.c)
 *     LfsInitializeLogFilePriv @ 0x1C019A364 (LfsInitializeLogFilePriv.c)
 * Callees:
 *     LfsAllocateLbcb @ 0x1C0145DE0 (LfsAllocateLbcb.c)
 *     LfsFlushToLsnPriv @ 0x1C0146A78 (LfsFlushToLsnPriv.c)
 *     LfsDeallocateLbcb @ 0x1C01472CC (LfsDeallocateLbcb.c)
 */

__int64 __fastcall LfsWriteLfsRestart(__int64 a1, char a2)
{
  bool v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 Lbcb; // r14
  __int64 result; // rax
  __int64 *v9; // rsi
  int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // edx
  int v20; // edx
  __int64 v21; // rdx
  __int64 **v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx

  v4 = qword_1C00965B8 == 0LL;
  Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL);
  if ( !Lbcb )
  {
    if ( *(_QWORD *)(a1 + 128) != a1 + 128 )
    {
      v23 = *(_QWORD *)(a1 + 136);
      if ( (*(_DWORD *)(v23 + 100) & 0x20) != 0 )
      {
        LOBYTE(v6) = 1;
        LOBYTE(v5) = 1;
        LfsFlushToLsnPriv(a1, *(_QWORD *)(v23 + 88), v5, v6);
      }
    }
    LOBYTE(v6) = 1;
    LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v6);
    Lbcb = LfsAllocateLbcb(a1, 2LL, 0LL);
  }
  result = a1 + 144;
  v9 = *(__int64 **)(a1 + 144);
  if ( v9 != (__int64 *)(a1 + 144) )
  {
    if ( (*((_DWORD *)v9 + 21) & 8) != 0 )
    {
      LOBYTE(v6) = 1;
      LfsFlushToLsnPriv(a1, LfsLiMax, 0LL, v6);
    }
    v10 = -*(_DWORD *)(a1 + 40) & (*((_DWORD *)v9 + 10) + *(_DWORD *)(a1 + 40) - 1);
    v11 = *((_DWORD *)v9 + 6);
    if ( v10 != v11 )
    {
      *((_DWORD *)v9 + 6) = v10;
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 == *(_QWORD *)(a1 + 56) )
      {
        v12 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 64) = v12;
        v10 = *((_DWORD *)v9 + 6);
      }
      *(_QWORD *)(a1 + 64) = v12 - (unsigned int)(v11 - v10);
      v13 = (__int64 *)*v9;
      v14 = (__int64 **)v9[1];
      if ( *(__int64 **)(*v9 + 8) != v9 || *v14 != v9 )
        goto LABEL_34;
      *v14 = v13;
      v13[1] = (__int64)v14;
      *((_DWORD *)v9 + 21) &= ~2u;
      v15 = *((_DWORD *)v9 + 6);
      v16 = *((_DWORD *)v9 + 10);
      if ( v15 == v16 )
      {
        if ( *((_DWORD *)v9 + 7) == v15 )
        {
          v21 = *(v9 - 2);
          v22 = (__int64 **)*(v9 - 1);
          if ( *(__int64 **)(v21 + 8) != v9 - 2 || *v22 != v9 - 2 )
            goto LABEL_34;
          *v22 = (__int64 *)v21;
          *(_QWORD *)(v21 + 8) = v22;
          LfsDeallocateLbcb(a1, v9 - 3);
        }
      }
      else
      {
        v5 = *(unsigned int *)(a1 + 40);
        v17 = v16 & *(_DWORD *)(a1 + 44);
        v18 = *(_QWORD *)(a1 + 64) - v5;
        *(_DWORD *)(a1 + 72) = v17;
        *(_QWORD *)(a1 + 64) = v18;
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_DWORD *)v9 + 21) |= 0x40u;
        }
        else
        {
          v19 = *((_DWORD *)v9 + 21);
          if ( (_DWORD)v5 + *((_DWORD *)v9 + 7) == *((_DWORD *)v9 + 6) )
            v20 = v19 | 0x40;
          else
            v20 = v19 | 0x80;
          *((_DWORD *)v9 + 21) = v20;
        }
        *(_DWORD *)(a1 + 428) |= 0x810u;
      }
    }
    result = *(unsigned int *)(a1 + 428);
    if ( (result & 8) != 0 )
      goto LABEL_17;
    result = *((unsigned int *)v9 + 21);
    if ( (result & 4) == 0 )
      goto LABEL_17;
    v24 = *v9;
    result = v9[1];
    if ( *(__int64 **)(*v9 + 8) == v9 && *(__int64 **)result == v9 )
    {
      *(_QWORD *)result = v24;
      *(_QWORD *)(v24 + 8) = result;
      *((_DWORD *)v9 + 21) &= ~2u;
      goto LABEL_17;
    }
LABEL_34:
    __fastfail(3u);
  }
LABEL_17:
  if ( a2 )
  {
    LOBYTE(v6) = v4;
    LOBYTE(v5) = 1;
    return LfsFlushToLsnPriv(a1, *(_QWORD *)(Lbcb + 96), v5, v6);
  }
  return result;
}
