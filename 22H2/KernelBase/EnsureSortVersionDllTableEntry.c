/*
 * XREFs of EnsureSortVersionDllTableEntry @ 0x180096574
 * Callers:
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 * Callees:
 *     CreateSortVersionDllTableEntry @ 0x1800365E0 (CreateSortVersionDllTableEntry.c)
 *     GetSortVersionDllTableEntry @ 0x18003826C (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800820EC (CleanupSortVersionDllTableEntry.c)
 */

__int64 __fastcall EnsureSortVersionDllTableEntry(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  __int64 SortVersionDllTableEntry; // rdi
  int v6; // ecx
  _QWORD *v7; // rax

  result = GetSortVersionDllTableEntry(a1);
  if ( !result )
  {
    result = (__int64)CreateSortVersionDllTableEntry(v3);
    v4 = (_QWORD *)result;
    if ( result )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a1);
      if ( SortVersionDllTableEntry )
      {
LABEL_11:
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        CleanupSortVersionDllTableEntry(v4);
        return SortVersionDllTableEntry;
      }
      v6 = 0;
      v7 = g_pSortVersionDlls;
      while ( *v7 )
      {
        ++v6;
        if ( (__int64)++v7 >= (__int64)&IoStatusRegChange )
          goto LABEL_9;
      }
      g_pSortVersionDlls[v6] = v4;
LABEL_9:
      if ( v6 == 10 )
      {
        SortVersionDllTableEntry = 0LL;
        goto LABEL_11;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      return (__int64)v4;
    }
  }
  return result;
}
