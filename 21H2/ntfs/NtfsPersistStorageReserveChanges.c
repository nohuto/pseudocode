/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x1C00CC2A0
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0 (NtfsUpdateStorageReserveAreaTable.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  char v2; // dl
  char v3; // r12
  char v4; // r14
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 *i; // rdi
  __int64 v8; // rdx
  char v9; // cl
  unsigned __int8 v10; // r15
  __int64 v11; // r13
  int v12; // eax
  __int64 v13; // r9
  int v14; // r8d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // edi
  char v20; // r15
  __int64 v21; // r12
  __int64 v22; // r13
  int v23; // ecx
  unsigned int v24; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *j; // rax
  int v29; // ecx
  _QWORD *RollbackStructByType; // rax
  char v31; // [rsp+20h] [rbp-D8h]
  char v32; // [rsp+21h] [rbp-D7h]
  char v33; // [rsp+22h] [rbp-D6h]
  _QWORD v34[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v34, 0, sizeof(v34));
  v2 = 0;
  v31 = 0;
  v3 = 0;
  v32 = 0;
  v4 = 0;
  v33 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = (__int64 *)(a1 + 272);
  for ( i = *(__int64 **)(a1 + 272); i != v6; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v8 = i[2];
      v9 = *(_BYTE *)(v8 + 37);
      v10 = *((_BYTE *)i + 85);
      if ( v9 == v10 && *(_QWORD *)(v8 + 40) == i[11] )
      {
        v2 = v31;
      }
      else
      {
        v11 = i[2];
        if ( v9 != v10 && (*(_DWORD *)(v8 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v8, 0LL);
          v11 = i[2];
          v10 = *((_BYTE *)i + 85);
        }
        v2 = v31;
        if ( !v31 )
        {
          memset(v34, 0, sizeof(v34));
          v2 = 1;
          v31 = 1;
        }
        if ( *(_BYTE *)(v11 + 37) )
          v34[*(unsigned __int8 *)(v11 + 37)] += *(_QWORD *)(v11 + 40);
        if ( v10 )
          v34[v10] -= i[11];
        v12 = *(_DWORD *)(v5 + 9936);
        if ( (v12 & 2) != 0 )
        {
          if ( !v3 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
            v3 = 1;
            v32 = 1;
            v12 = *(_DWORD *)(v5 + 9936);
          }
          if ( (v12 & 2) != 0 )
          {
            v13 = i[2];
            if ( (*(_QWORD *)(v13 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v5 + 10568) )
            {
              v14 = *(unsigned __int16 *)(v5 + 10564);
              if ( (!_bittest(&v14, *(unsigned __int8 *)(v13 + 37)) & !_bittest(&v14, *((unsigned __int8 *)i + 85))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v13 = i[2];
                  LOWORD(v14) = *(_WORD *)(v5 + 10564);
                }
                v15 = *(unsigned __int8 *)(v13 + 37);
                v16 = (unsigned __int16)v14;
                if ( _bittest(&v16, v15) )
                {
                  *(_QWORD *)(v5 + 8 * v15 + 10576) += *(_QWORD *)(v13 + 40);
                  LOWORD(v14) = *(_WORD *)(v5 + 10564);
                }
                v17 = *((unsigned __int8 *)i + 85);
                v18 = (unsigned __int16)v14;
                if ( _bittest(&v18, v17) )
                  *(_QWORD *)(v5 + 8 * v17 + 10576) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
          v2 = v31;
        }
      }
      v6 = (__int64 *)(a1 + 272);
    }
  }
  if ( v2 )
  {
    v19 = 1;
    v20 = 0;
    while ( v19 <= 15 )
    {
      v21 = v34[v19];
      if ( v21 )
      {
        if ( !v32 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
          v32 = 1;
        }
        v22 = NtfsAddStructToRollbackList(a1, 1864LL, v5, 1LL);
        v23 = *(_DWORD *)(v22 + 4);
        if ( (v23 & 1) == 0 )
        {
          v24 = *(_DWORD *)(v5 + 9940);
          if ( v24 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24, 0x7253744Eu);
            *(_QWORD *)(v22 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v5 + 9944), *(unsigned int *)(v5 + 9940));
            v24 = *(_DWORD *)(v5 + 9940);
            v23 = *(_DWORD *)(v22 + 4);
          }
          *(_DWORD *)(v22 + 32) = v24;
          *(_DWORD *)(v22 + 4) = v23 | 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9728), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 9832), 1u);
          v4 = 1;
        }
        v26 = *(_DWORD **)(v5 + 8LL * v19 + 10072);
        *v26 += v21;
        *(_QWORD *)(v5 + 8LL * v19 + 10200) -= v21;
        v20 = 1;
        v33 = 1;
      }
      else
      {
        v20 = v33;
      }
      ++v19;
    }
    if ( v20 )
    {
      v27 = (_QWORD *)(a1 + 272);
      for ( j = *(_QWORD **)(a1 + 272); j != v27; j = (_QWORD *)*j )
      {
        if ( *((_WORD *)j - 4) == 1827 )
        {
          v29 = *((_DWORD *)j - 1);
          if ( (v29 & 0x200) != 0 )
            *((_DWORD *)j - 1) = v29 | 0x400;
          v27 = (_QWORD *)(a1 + 272);
        }
      }
    }
    v3 = v32;
  }
  else
  {
    v20 = 0;
  }
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9832));
  if ( v20 )
    goto LABEL_66;
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
LABEL_66:
    NtfsUpdateStorageReserveAreaTable(a1);
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v3 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 9728));
}
