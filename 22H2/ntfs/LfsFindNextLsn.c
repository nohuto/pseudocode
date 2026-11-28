/*
 * XREFs of LfsFindNextLsn @ 0x1C02818DC
 * Callers:
 *     LfsSearchForwardByClient @ 0x1C02816EC (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0181620 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1C01AFCF8 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01B0124 (LfsLsnFinalOffset.c)
 */

char __fastcall LfsFindNextLsn(__int64 a1, __int64 a2, signed __int64 *a3, _DWORD *a4)
{
  char v7; // r14
  LARGE_INTEGER v8; // rbx
  LARGE_INTEGER v9; // r13
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  signed __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-88h]
  char v15[8]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER v16; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-48h]
  PVOID Bcb; // [rsp+68h] [rbp-40h] BYREF
  _QWORD *v19; // [rsp+70h] [rbp-38h] BYREF
  __int64 v20; // [rsp+78h] [rbp-30h]

  v16.QuadPart = 0LL;
  v19 = 0LL;
  Bcb = 0LL;
  v7 = 0;
  v17 = *(_QWORD *)a2 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v8.QuadPart = v17;
  LfsLsnFinalOffset(a1, *(_QWORD *)a2, *(_DWORD *)(a2 + 24), (__int64 *)&v16);
  v9 = v16;
  v16.LowPart &= *(_DWORD *)(a1 + 48);
  v10 = *(_QWORD *)a2 >> *(_DWORD *)(a1 + 124);
  v20 = v10;
  if ( v9.QuadPart <= v8.QuadPart )
    v20 = ++v10;
  LOBYTE(v14) = 0;
  LfsPinOrMapData(a1, v16, *(_DWORD *)(a1 + 40), 0, v14, 0, v15, (PVOID *)&v19, &Bcb, a4);
  if ( *(_QWORD *)a2 == v19[1] )
  {
    v15[0] = 0;
    LfsNextLogPageOffset(a1, v16.QuadPart, (signed __int64 *)&v16, v15);
    v11 = v16.QuadPart + *(unsigned int *)(a1 + 80);
    v17 = v11;
    if ( v15[0] )
      v20 = ++v10;
  }
  else
  {
    v17 = v9.QuadPart + 7;
    LODWORD(v17) = (v9.LowPart + 7) & 0xFFFFFFF8;
    v11 = v17;
  }
  v12 = (v10 << *(_DWORD *)(a1 + 124)) + (v11 >> 3);
  *a3 = v12;
  if ( v12 >= *(_QWORD *)(a1 + 264) && v12 <= **(_QWORD **)(a1 + 200) )
    v7 = 1;
  if ( Bcb )
    CcUnpinData(Bcb);
  return v7;
}
