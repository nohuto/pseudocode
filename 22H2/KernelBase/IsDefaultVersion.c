/*
 * XREFs of IsDefaultVersion @ 0x1800F8288
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x1800365E0 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x1800517C0 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v3 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((v3 ^ DefaultSortVersion()[1]) & 0xFFFFFF00) == 0;
  return v1;
}
