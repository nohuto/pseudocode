/*
 * XREFs of sub_180016670 @ 0x180016670
 * Callers:
 *     sub_180016610 @ 0x180016610 (sub_180016610.c)
 *     sub_1801ED3A0 @ 0x1801ED3A0 (sub_1801ED3A0.c)
 *     sub_18021CF84 @ 0x18021CF84 (sub_18021CF84.c)
 *     sub_1802526D0 @ 0x1802526D0 (sub_1802526D0.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_180346D30 @ 0x180346D30 (sub_180346D30.c)
 *     sub_180382EF0 @ 0x180382EF0 (sub_180382EF0.c)
 *     sub_18043CC50 @ 0x18043CC50 (sub_18043CC50.c)
 *     sub_1804E1860 @ 0x1804E1860 (sub_1804E1860.c)
 *     sub_1804E6C80 @ 0x1804E6C80 (sub_1804E6C80.c)
 * Callees:
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 *     sub_180058ACC @ 0x180058ACC (sub_180058ACC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_180016670(const CHAR *a1, char a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v6; // ebx
  __int64 v7; // rax
  int v8; // edi
  const WCHAR *v9; // r8
  void *v11; // r8

  v6 = a2 & 4;
  v7 = sub_1800166E4(a1);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = *(const WCHAR **)v7) != 0LL )
      v8 = 1;
    else
      v9 = &pszStart;
    sub_180092E30(a4, a5, v9);
  }
  else
  {
    if ( v7 && (v11 = *(void **)(v7 + 8)) != 0LL )
      v8 = 1;
    else
      v11 = &unk_180627730;
    sub_180058ACC(a4, a5, v11);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
