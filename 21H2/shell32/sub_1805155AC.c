/*
 * XREFs of sub_1805155AC @ 0x1805155AC
 * Callers:
 *     sub_180515018 @ 0x180515018 (sub_180515018.c)
 *     sub_18051547C @ 0x18051547C (sub_18051547C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805155AC(WCHAR a1, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (!a2 || StrChrW_0(a2, a1)) && (!a3 || !StrChrW_0(a3, a1)) )
    return 1;
  return v3;
}
