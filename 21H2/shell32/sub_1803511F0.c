/*
 * XREFs of sub_1803511F0 @ 0x1803511F0
 * Callers:
 *     sub_1803511D0 @ 0x1803511D0 (sub_1803511D0.c)
 * Callees:
 *     sub_1803543E4 @ 0x1803543E4 (sub_1803543E4.c)
 */

__int64 __fastcall sub_1803511F0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = -2147221404;
  if ( (!*(_DWORD *)(a2 + 24) || (*(_BYTE *)(a2 + 24) & 1) != 0) && *(_WORD *)a2 == word_180700D90 )
    return (unsigned int)sub_1803543E4(a1, a2, a3, 2147745892LL);
  return v3;
}
