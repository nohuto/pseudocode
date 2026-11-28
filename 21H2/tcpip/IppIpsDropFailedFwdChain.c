/*
 * XREFs of IppIpsDropFailedFwdChain @ 0x1C017158C
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     IppLogPacketDiscard @ 0x1C0167D30 (IppLogPacketDiscard.c)
 */

void __fastcall IppIpsDropFailedFwdChain(_QWORD *a1, __int64 a2, char a3, char a4)
{
  char v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rcx
  int *v13; // r9
  int *v14; // r8
  int v15; // edx
  __int16 v16; // cx
  char *v17; // rax
  __int64 v18; // rdx

  if ( a1 )
  {
    v6 = a2;
    v7 = a1;
    do
    {
      v8 = (__int64)v7;
      v7 = (_QWORD *)*v7;
      *(_QWORD *)v8 = 0LL;
      if ( !a3 )
      {
        v9 = *(_QWORD *)(v8 + 8);
        v10 = *(_QWORD *)(v9 + 8);
        if ( v6 )
        {
          if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
            v11 = *(char **)(v10 + 24);
          else
            v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
          v12 = *(unsigned int *)(v9 + 16);
          v13 = (int *)&v11[v12 + 16];
          v14 = (int *)&v11[v12 + 12];
          v15 = (unsigned __int8)v11[v12 + 9];
          v16 = 2;
        }
        else
        {
          if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
            v17 = *(char **)(v10 + 24);
          else
            v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = *(unsigned int *)(v9 + 16);
          v13 = (int *)&v17[v18 + 24];
          v14 = (int *)&v17[v18 + 8];
          v16 = 23;
          v15 = (unsigned __int8)v17[v18 + 6];
        }
        IppLogPacketDiscard(v16, v15, v14, v13, a4, 1, v8);
      }
      LOBYTE(a2) = 1;
      *(_DWORD *)(v8 + 140) = -1073741285;
      NetioDereferenceNetBufferList(v8, a2);
    }
    while ( v7 );
  }
}
