/*
 * XREFs of sub_18055CF70 @ 0x18055CF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E068 @ 0x18004E068 (sub_18004E068.c)
 */

__int64 __fastcall sub_18055CF70(__int64 a1, int *a2, int *a3, int *a4, int *a5)
{
  int v5; // edi

  v5 = 1;
  *a2 = *(_WORD *)(a1 + 210) & 1;
  *a3 = (*(_DWORD *)(a1 + 208) >> 1) & 1;
  if ( !(unsigned int)sub_18004E068(a1 - 128) || (*(_BYTE *)(a1 + 212) & 2) == 0 )
    v5 = 0;
  *a4 = v5;
  *a5 = *(_DWORD *)(a1 + 176) & 0x80000;
  return 0LL;
}
