/*
 * XREFs of IsMinwinVersion @ 0x180038038
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     SortFindString @ 0x1800517D0 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 */

__int64 __fastcall IsMinwinVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
    v2 = *(_DWORD *)(a1 + 4);
  else
    v2 = DefaultSortVersion()[1];
  LOBYTE(v1) = (v2 & 0xFFFFFF00) == 256;
  return v1;
}
