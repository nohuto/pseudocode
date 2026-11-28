/*
 * XREFs of sub_180540010 @ 0x180540010
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053FC60 @ 0x18053FC60 (sub_18053FC60.c)
 */

__int64 __fastcall sub_180540010(LPVOID a1)
{
  *((_DWORD *)a1 + 2) = sub_18053FC60(*(LPCWCH *)a1, (BYTE **)a1 + 2, (LONG *)a1 + 6);
  return 0LL;
}
