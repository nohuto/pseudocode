/*
 * XREFs of InsertEventEntryInLookUpTable @ 0x69CC3771
 * Callers:
 *     TlgAggregateAbsorbEvent @ 0x69CC399E (TlgAggregateAbsorbEvent.c)
 * Callees:
 *     AggregateField @ 0x69CC3191 (AggregateField.c)
 *     CompareEventEntry @ 0x69CC328E (CompareEventEntry.c)
 *     ComputeEventEntryHash @ 0x69CC3318 (ComputeEventEntryHash.c)
 *     CreateNewEventEntry @ 0x69CC337A (CreateNewEventEntry.c)
 *     EnableFlushTimer @ 0x69CC3545 (EnableFlushTimer.c)
 */

int __fastcall InsertEventEntryInLookUpTable(int a1, _DWORD *a2, unsigned __int8 a3, int a4, unsigned __int8 a5)
{
  int v5; // esi
  signed __int32 v6; // edi
  int v7; // ebx
  volatile signed __int32 *i; // edx
  volatile signed __int32 *v9; // ebx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // esi
  unsigned __int8 v15; // bl
  int v16; // esi
  int v17; // esi
  int v18; // ecx
  signed __int64 v19; // rax
  HANDLE ProcessHeap; // eax
  void *v22; // [esp-4h] [ebp-30h]
  RTL_SRWLOCK *SRWLock; // [esp+10h] [ebp-1Ch]
  int v25; // [esp+18h] [ebp-14h]
  volatile signed __int32 *v26; // [esp+1Ch] [ebp-10h]
  volatile signed __int32 v27; // [esp+1Ch] [ebp-10h]
  int v28; // [esp+20h] [ebp-Ch]
  int v29; // [esp+24h] [ebp-8h] BYREF
  int v30; // [esp+28h] [ebp-4h]

  v5 = *(_DWORD *)(a1 + 36);
  v6 = 0;
  v25 = 0;
  v29 = 0;
  v30 = 0;
  v7 = ComputeEventEntryHash(a5, a3, a4);
  v28 = v7;
  SRWLock = (RTL_SRWLOCK *)(v5 + 136);
  AcquireSRWLockShared((PSRWLOCK)(v5 + 136));
  for ( i = (volatile signed __int32 *)(v5 + 4 * (v7 & 0x1F));
        ;
        i = (volatile signed __int32 *)(((v12 >> 31) & 0xFFFFFFFC) + v11 + 24) )
  {
    v26 = i;
    if ( *i )
      goto LABEL_9;
    v9 = (volatile signed __int32 *)(v5 + 128);
    if ( *(_DWORD *)(v5 + 128) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 172);
      v14 = 234;
      goto LABEL_28;
    }
    if ( !v6 )
    {
      v10 = CreateNewEventEntry(a2, a3, a4, a5, v28, &v29);
      v6 = v29;
      v30 = v10;
      v25 = v29;
      if ( !v29 )
      {
        if ( v10 == 8 )
          ++*(_DWORD *)(v5 + 176);
        else
          ++*(_DWORD *)(v5 + 180);
        goto LABEL_27;
      }
      i = v26;
      v9 = (volatile signed __int32 *)(v5 + 128);
    }
    if ( !_InterlockedCompareExchange(i, v6, 0) )
      break;
    v7 = v28;
LABEL_9:
    v11 = *i;
    v27 = *i;
    if ( v7 == *(_DWORD *)(*i + 28) )
    {
      v12 = CompareEventEntry(a3, a4, v11);
      v11 = v27;
    }
    else
    {
      v12 = v7 - *(_DWORD *)(v11 + 28);
    }
    if ( !v12 )
    {
      if ( v11 )
      {
        v15 = 2;
        if ( a5 )
        {
          v16 = 2;
          do
          {
            v17 = 2 * v16;
            v18 = *(_DWORD *)(v11 + 16);
            LODWORD(v19) = *(_DWORD *)(a4 + 8 * v17);
            HIDWORD(v19) = *(unsigned __int8 *)(v18 + 8 * v17 + 13);
            AggregateField(v19, *(volatile signed __int64 **)(v18 + 8 * v17), *(_QWORD *)v19);
            v11 = v27;
            v16 = ++v15;
          }
          while ( v15 < (unsigned int)a5 + 2 );
          v6 = v25;
        }
      }
      goto LABEL_27;
    }
  }
  v6 = 0;
  if ( _InterlockedIncrement(v9) == 1 )
    EnableFlushTimer(*(_TP_TIMER **)(v5 + 200), *(_DWORD *)(v5 + 204));
  v13 = *(_DWORD *)(v5 + 128);
  if ( *(_DWORD *)(v5 + 160) < v13 )
    *(_DWORD *)(v5 + 160) = v13;
LABEL_27:
  v14 = v30;
LABEL_28:
  ReleaseSRWLockShared(SRWLock);
  if ( v6 )
  {
    v22 = *(void **)(v6 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  return v14;
}
