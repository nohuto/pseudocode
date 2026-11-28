/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x1C00D6324
 * Callers:
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01ABB44 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 */

char __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, SIZE_T NumberOfBytes)
{
  char v8; // dl
  unsigned int v9; // edi
  unsigned int v10; // ecx
  __int64 *v11; // r15
  __int64 *i; // rbx
  __int64 v14; // rbp
  unsigned int v15; // esi
  unsigned int v16; // esi
  size_t v17; // rax
  PVOID PoolWithTag; // rdi
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned int v22; // [rsp+60h] [rbp+8h]
  unsigned int v23; // [rsp+70h] [rbp+18h]
  unsigned int NumberOfBytesa; // [rsp+80h] [rbp+28h]

  v23 = a3;
  v8 = 0;
  v9 = *(_DWORD *)NumberOfBytes + a3 - 1;
  v22 = v9;
  v10 = (unsigned int)(*(_DWORD *)NumberOfBytes + 7) >> 3;
  NumberOfBytesa = v10;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 5256) & 1) != 0 )
  {
    v19 = *(_DWORD *)(a2 + 672);
    if ( a3 <= v19 && v19 <= v9 )
    {
      v20 = v19 - a3;
      memmove(*(void **)(a1 + 5712), *(const void **)(NumberOfBytes + 8), v10);
      v21 = *(_QWORD *)(a1 + 5712);
      v8 = 1;
      a3 = v23;
      *(_QWORD *)(NumberOfBytes + 8) = v21;
      *(_BYTE *)(((unsigned __int64)v20 >> 3) + v21) = -1;
      if ( *(_DWORD *)(a2 + 672) + 1 <= v9 )
        *(_BYTE *)(((unsigned __int64)(v20 + 1) >> 3) + *(_QWORD *)(NumberOfBytes + 8)) = -1;
    }
  }
  v11 = (__int64 *)(a2 + 544);
  for ( i = *(__int64 **)(a2 + 544); i != v11; i = (__int64 *)*i )
  {
    v14 = 0LL;
    if ( *((_DWORD *)i + 11) )
    {
      do
      {
        v15 = *((_DWORD *)i + v14 + 12);
        if ( a3 <= v15 && v15 <= v9 )
        {
          v16 = v15 - a3;
          if ( v8 )
          {
            PoolWithTag = *(PVOID *)(NumberOfBytes + 8);
          }
          else
          {
            v17 = NumberOfBytesa;
            if ( a2 == *(_QWORD *)(a1 + 48) )
            {
              PoolWithTag = *(PVOID *)(a1 + 5712);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytesa, 0x4246744Eu);
              v17 = NumberOfBytesa;
            }
            memmove(PoolWithTag, *(const void **)(NumberOfBytes + 8), v17);
            a3 = v23;
            v8 = 1;
            *(_QWORD *)(NumberOfBytes + 8) = PoolWithTag;
          }
          *((_BYTE *)PoolWithTag + ((unsigned __int64)v16 >> 3)) |= BitMask[v16 & 7];
          v9 = v22;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < *((_DWORD *)i + 11) );
      v11 = (__int64 *)(a2 + 544);
    }
  }
  return v8;
}
