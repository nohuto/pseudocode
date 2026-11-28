/*
 * XREFs of LfsCloseLogFile @ 0x1C016B588
 * Callers:
 *     NtfsStopLogFile @ 0x1C016B35C (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001FBCC (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C006077C (LfsExceptionFilter.c)
 *     LfsWriteLfsRestart @ 0x1C0145B6C (LfsWriteLfsRestart.c)
 *     LfsDeallocateLbcb @ 0x1C01472CC (LfsDeallocateLbcb.c)
 *     LfsDeallocateLfcb @ 0x1C016B94C (LfsDeallocateLfcb.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v4; // r12
  char v5; // r15
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *i; // rax
  __int64 v9; // rdx
  bool v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned int v19; // r9d
  int v20; // edx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 *j; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rcx
  struct _KEVENT Event; // [rsp+58h] [rbp-50h] BYREF

  memset(&Event, 0, sizeof(Event));
  v4 = 1;
  while ( 1 )
  {
    v5 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      v7 = (_QWORD *)(v6 + 328);
      for ( i = *(_QWORD **)(v6 + 328); i != v7; i = (_QWORD *)*v7 )
      {
        v14 = *i;
        v15 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v15 != i )
          goto LABEL_45;
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v6 + 464) && !*(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) )
      {
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
          || (v9 = *(_QWORD *)(v6 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v9 + 20)) )
        {
          ExRaiseStatus(-1073741790);
        }
        v10 = LfsZeroLsn != *(_QWORD *)(v9 + 8);
        *(_DWORD *)(v6 + 428) |= 0x80u;
        while ( 1 )
        {
          v11 = *(_QWORD **)(v6 + 144);
          if ( v11 == (_QWORD *)(v6 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) || v10 )
            {
              v10 = 1;
            }
            else
            {
              for ( j = *(__int64 **)(v6 + 128); j != (__int64 *)(v6 + 128); j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                  goto LABEL_17;
              }
            }
            if ( !v10 )
              goto LABEL_41;
LABEL_17:
            if ( (*(_DWORD *)(v6 + 428) & 0x400) != 0 || a2 )
            {
LABEL_41:
              while ( *(_QWORD *)(v6 + 128) != v6 + 128 )
              {
                v24 = *(_QWORD **)(v6 + 136);
                v25 = *v24;
                v26 = (_QWORD *)v24[1];
                if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v26 != v24 )
                  goto LABEL_45;
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                LfsDeallocateLbcb(v6, v24 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v6 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v6, 0);
              LfsWriteLfsRestart(v6, 1);
            }
            if ( (*(_DWORD *)(v6 + 428) & 0x4000000) != 0 )
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 24) + 40LL), 0LL, 0, 0);
            *(_QWORD *)(a1 + 24) = 0LL;
            v12 = *(_QWORD *)(a1 + 8);
            v13 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v12 + 8) == a1 + 8 && *v13 == a1 + 8 )
            {
              *v13 = v12;
              *(_QWORD *)(v12 + 8) = v13;
              LfsDeallocateLfcb((PVOID)v6);
              goto LABEL_50;
            }
LABEL_45:
            __fastfail(3u);
          }
          v16 = v11 - 3;
          v17 = *v11;
          v18 = (_QWORD *)v11[1];
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v18 != v11 )
            goto LABEL_45;
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          v19 = *((_DWORD *)v16 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v16 + 27) = v19;
          v20 = -*(_DWORD *)(v6 + 40) & (*(_DWORD *)(v6 + 40) + *((_DWORD *)v16 + 16) - 1);
          *((_DWORD *)v16 + 16) = v20;
          *((_DWORD *)v16 + 12) = v20;
          if ( *((_DWORD *)v16 + 13) == v20 )
          {
            v21 = v16[1];
            v22 = (_QWORD *)v16[2];
            if ( *(_QWORD **)(v21 + 8) != v16 + 1 || (_QWORD *)*v22 != v16 + 1 )
              goto LABEL_45;
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
          }
          else if ( (v19 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v6, v16);
        }
      }
      if ( v4 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v6 + 608) = &Event;
        v4 = 0;
      }
      v5 = 0;
    }
LABEL_50:
    LfsReleaseLch(a1);
    if ( v5 )
      break;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
