/*
 * XREFs of MakeSortHashNode @ 0x180037EE8
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     InitializeInvariantSort @ 0x180039520 (InitializeInvariantSort.c)
 *     SortFindString @ 0x1800517D0 (SortFindString.c)
 *     SortGetToken @ 0x180076ED0 (SortGetToken.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     InsertSortHashNode @ 0x18003806C (InsertSortHashNode.c)
 *     GetSortVersionDllTableEntry @ 0x18003826C (GetSortVersionDllTableEntry.c)
 *     EnsureSortVersionDllTableEntry @ 0x180096584 (EnsureSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     MinSortGetHandle @ 0x1800F8D04 (MinSortGetHandle.c)
 */

__int64 __fastcall MakeSortHashNode(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 NamedLocaleHashNode; // rdi
  __int64 v7; // rax
  __int64 Handle; // rax
  void *v9; // rdi
  __int64 inserted; // rsi
  __int64 SortVersionDllTableEntry; // rax

  NamedLocaleHashNode = 0LL;
  if ( a1 )
    NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  if ( (unsigned int)IsMinwinVersion(a2) || (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF )
  {
    if ( NamedLocaleHashNode )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 24);
  }
  else
  {
    if ( !NamedLocaleHashNode )
      return 0LL;
    NamedLocaleHashNode = *(_QWORD *)(*(_QWORD *)(NamedLocaleHashNode + 96) + 24LL);
  }
  if ( (unsigned int)IsMinwinVersion(a2) )
  {
    Handle = MinSortGetHandle((unsigned __int16 *)NamedLocaleHashNode);
    goto LABEL_13;
  }
  v7 = EnsureSortVersionDllTableEntry(a2);
  if ( !v7 )
    return 0LL;
  Handle = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v7 + 16))(NamedLocaleHashNode, a2, 0LL);
LABEL_13:
  v9 = (void *)Handle;
  if ( !Handle || a1 && (int)StringCchCopyW((char *)(Handle + 16), 85LL, (char *)a1) < 0 )
    return 0LL;
  inserted = InsertSortHashNode(v9, a3, a1 != 0LL);
  if ( (void *)inserted != v9 )
  {
    if ( (unsigned int)IsMinwinVersion(a2) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
    else
    {
      SortVersionDllTableEntry = GetSortVersionDllTableEntry(a2);
      if ( SortVersionDllTableEntry )
        (*(void (__fastcall **)(void *))(SortVersionDllTableEntry + 24))(v9);
    }
  }
  return inserted;
}
