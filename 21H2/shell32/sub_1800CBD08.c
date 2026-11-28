/*
 * XREFs of sub_1800CBD08 @ 0x1800CBD08
 * Callers:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1802D894C @ 0x1802D894C (sub_1802D894C.c)
 */

int __fastcall sub_1800CBD08(__int64 a1, _DWORD *a2, int a3, int a4, int a5)
{
  _UNKNOWN **v5; // rax
  int v6; // r15d
  int v7; // r14d
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v5 = &retaddr;
  v6 = 0;
  v7 = 0;
  if ( a4 )
  {
    if ( (a3 & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v14 + 4);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v14 + 4)) & 1) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v14 + 4)) & 1;
        *(_DWORD *)(v14 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v15 + 4);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v15 + 4)) & 8) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v15 + 4)) & 8;
        *(_DWORD *)(v15 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 2) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v16 + 4);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v16 + 4)) & 2) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v16 + 4)) & 2;
        *(_DWORD *)(v16 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 8) != 0 )
    {
      v17 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v17 + 4);
      if ( ((*(_BYTE *)a2 ^ *(_BYTE *)(v17 + 4)) & 0x10) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v17 + 4)) & 0x10;
        *(_DWORD *)(v17 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x8000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      if ( ((*(_BYTE *)a2 ^ *((_BYTE *)v5 + 4)) & 4) != 0 )
      {
        LODWORD(v5) = SHRestricted(REST_BITBUCKCONFIRMDELETE);
        if ( !(_DWORD)v5 )
        {
          v18 = *(_QWORD *)(a1 + 8);
          v6 = 1;
          LODWORD(v5) = (*a2 ^ *(_DWORD *)(v18 + 4)) & 4;
          *(_DWORD *)(v18 + 4) ^= (unsigned int)v5;
        }
      }
    }
    if ( (a3 & 0x80u) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      if ( ((*(_BYTE *)a2 ^ *((_BYTE *)v5 + 4)) & 0x20) != 0 )
      {
        LODWORD(v5) = SHRestricted(REST_CLASSICSHELL);
        if ( !(_DWORD)v5 )
        {
          v19 = *(_QWORD *)(a1 + 8);
          v6 = 1;
          LODWORD(v5) = (*(_DWORD *)(v19 + 4) ^ *a2) & 0x20;
          *(_DWORD *)(v19 + 4) ^= (unsigned int)v5;
        }
      }
    }
    if ( (a3 & 0x400) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      if ( ((*(_BYTE *)a2 ^ *((_BYTE *)v5 + 4)) & 0x80u) != 0 )
      {
        LODWORD(v5) = SHRestricted(REST_CLASSICSHELL);
        if ( !(_DWORD)v5 )
        {
          v20 = *(_QWORD *)(a1 + 8);
          v6 = 1;
          LODWORD(v5) = (*a2 ^ *(_DWORD *)(v20 + 4)) & 0x80;
          *(_DWORD *)(v20 + 4) ^= (unsigned int)v5;
        }
      }
    }
    if ( (a3 & 0x20000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      if ( ((*a2 ^ *((_DWORD *)v5 + 1)) & 0x2000) != 0 )
      {
        LODWORD(v5) = SHRestricted(REST_NOWEBVIEW);
        if ( !(_DWORD)v5 )
        {
          LODWORD(v5) = SHRestricted(REST_CLASSICSHELL);
          if ( !(_DWORD)v5 )
          {
            v21 = *(_QWORD *)(a1 + 8);
            v7 = 1;
            LODWORD(v5) = (*(_DWORD *)(v21 + 4) ^ *a2) & 0x2000;
            *(_DWORD *)(v21 + 4) ^= (unsigned int)v5;
          }
        }
      }
    }
    if ( (a3 & 0x800) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v22 + 4);
      if ( ((unsigned __int16)v5 & 0x100) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v22 + 4)) & 0x100;
        *(_DWORD *)(v22 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x2000) != 0 )
    {
      v23 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v23 + 4);
      if ( ((unsigned __int16)v5 & 0x800) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v23 + 4)) & 0x800;
        *(_DWORD *)(v23 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x4000) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v24 + 4);
      if ( ((unsigned __int16)v5 & 0x1000) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v24 + 4)) & 0x1000;
        *(_DWORD *)(v24 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x1000) != 0 )
    {
      v25 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v25 + 4);
      if ( ((unsigned __int16)v5 & 0x400) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v25 + 4)) & 0x400;
        *(_DWORD *)(v25 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v26 + 16) != a2[3] || (LODWORD(v5) = a2[4], *(_DWORD *)(v26 + 20) != (_DWORD)v5) )
      {
        v6 = 1;
        *(_DWORD *)(v26 + 20) = a2[4];
        LODWORD(v5) = a2[3];
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 16LL) = (_DWORD)v5;
      }
    }
    if ( (a3 & 0x10000) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v27 + 4);
      if ( ((unsigned __int16)v5 & 0x4000) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v27 + 4)) & 0x4000;
        *(_DWORD *)(v27 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x40000) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v28 + 4);
      if ( ((unsigned __int16)v5 & 0x8000) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v28 + 4)) & 0x8000;
        *(_DWORD *)(v28 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x80000) != 0 )
    {
      v29 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v29 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v29 + 32)) & 1) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v29 + 32)) & 1;
        *(_DWORD *)(v29 + 32) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x100000) != 0 )
    {
      v30 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = *a2 ^ *(_DWORD *)(v30 + 4);
      if ( ((unsigned int)v5 & 0x10000) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (*a2 ^ *(_DWORD *)(v30 + 4)) & 0x10000;
        *(_DWORD *)(v30 + 4) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x200000) != 0 )
    {
      v31 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v31 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v31 + 32)) & 2) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v31 + 32)) & 2;
        *(_DWORD *)(v31 + 32) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x400000) != 0 )
    {
      v32 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v32 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v32 + 32)) & 4) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v32 + 32)) & 4;
        *(_DWORD *)(v32 + 32) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x800000) != 0 )
    {
      v33 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v33 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v33 + 32)) & 8) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v33 + 32)) & 8;
        *(_DWORD *)(v33 + 32) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x1000000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      if ( ((*((_BYTE *)a2 + 28) ^ *((_BYTE *)v5 + 32)) & 0x10) != 0 )
      {
        LODWORD(v5) = SHCORE_190(&unk_180625460);
        if ( !(_DWORD)v5 )
        {
          v34 = *(_QWORD *)(a1 + 8);
          v7 = 1;
          LODWORD(v5) = (*(_DWORD *)(v34 + 32) ^ a2[7]) & 0x10;
          *(_DWORD *)(v34 + 32) ^= (unsigned int)v5;
        }
      }
    }
    if ( (a3 & 0x2000000) != 0 )
    {
      v35 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v35 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v35 + 32)) & 0x20) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v35 + 32)) & 0x20;
        *(_DWORD *)(v35 + 32) ^= (unsigned int)v5;
      }
    }
    if ( (a3 & 0x4000000) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 8);
      LODWORD(v5) = a2[7] ^ *(_DWORD *)(v36 + 32);
      if ( ((*((_BYTE *)a2 + 28) ^ *(_BYTE *)(v36 + 32)) & 0x40) != 0 )
      {
        v7 = 1;
        LODWORD(v5) = (a2[7] ^ *(_DWORD *)(v36 + 32)) & 0x40;
        *(_DWORD *)(v36 + 32) ^= (unsigned int)v5;
      }
    }
  }
  if ( a5 || v6 || v7 )
  {
    v5 = (_UNKNOWN **)&unk_180703558;
    if ( (_UNKNOWN *)a1 != &unk_180703558 )
      LODWORD(v5) = SKSetValueW(1LL, 0LL, L"ShellState", 3LL, *(_QWORD *)(a1 + 8), **(_DWORD **)(a1 + 8));
    if ( a5 || v7 )
      LODWORD(v5) = sub_1802D894C(a1);
    if ( v6 || v7 )
    {
      *(_DWORD *)a1 = SHCORE_131(6LL);
      LODWORD(v5) = SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"ShellState");
    }
  }
  if ( !a4 )
  {
    if ( (a3 & 2) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 2;
    }
    if ( (a3 & 1) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 1;
    }
    if ( (a3 & 0x20) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 8;
    }
    if ( (a3 & 8) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x10;
    }
    if ( (a3 & 0x8000) != 0 )
    {
      if ( SHRestricted(REST_BITBUCKCONFIRMDELETE) )
        LOBYTE(v13) = 0;
      else
        v13 = -__CFSHR__(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL), 3);
      *a2 &= ~4u;
      LODWORD(v5) = 4 * (v13 & 1);
      *a2 |= (unsigned int)v5;
    }
    if ( (a3 & 0x80u) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x20;
    }
    if ( (a3 & 0x400) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x80;
    }
    if ( (a3 & 0x20000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x2000;
    }
    if ( (a3 & 0x800) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x100;
    }
    if ( (a3 & 0x2000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x800;
    }
    if ( (a3 & 0x4000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x1000;
    }
    if ( (a3 & 0x1000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x400;
    }
    if ( (a3 & 0x10) != 0 )
    {
      a2[4] = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[3] = *((_DWORD *)v5 + 4);
    }
    if ( (a3 & 0x10000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x4000;
    }
    if ( (a3 & 0x40000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x8000;
    }
    if ( (a3 & 0x80000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 1;
    }
    if ( (a3 & 0x100000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      *a2 ^= (*a2 ^ *((_DWORD *)v5 + 1)) & 0x10000;
    }
    if ( (a3 & 0x200000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 2;
    }
    if ( (a3 & 0x400000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 4;
    }
    if ( (a3 & 0x800000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 8;
    }
    if ( (a3 & 0x1000000) != 0 )
    {
      if ( (unsigned int)SHCORE_190(&unk_180625460) )
        LOBYTE(v12) = 1;
      else
        v12 = -__CFSHR__(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL), 5);
      a2[7] &= ~0x10u;
      LODWORD(v5) = 16 * (v12 & 1);
      a2[7] |= (unsigned int)v5;
    }
    if ( (a3 & 0x2000000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 0x20;
    }
    if ( (a3 & 0x4000000) != 0 )
    {
      v5 = *(_UNKNOWN ***)(a1 + 8);
      a2[7] ^= (a2[7] ^ *((_DWORD *)v5 + 8)) & 0x40;
    }
  }
  return (int)v5;
}
