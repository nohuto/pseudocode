/*
 * XREFs of sub_180526074 @ 0x180526074
 * Callers:
 *     sub_1805263E8 @ 0x1805263E8 (sub_1805263E8.c)
 *     sub_18052681C @ 0x18052681C (sub_18052681C.c)
 *     sub_180526CA4 @ 0x180526CA4 (sub_180526CA4.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180526074(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 60);
  if ( (*(_BYTE *)(a1 + 60) & 7) == 7 )
  {
    v3 = 13;
  }
  else if ( (v2 & 5) == 5 )
  {
    v3 = 2;
  }
  else
  {
    v3 = 0;
    if ( (v2 & 6) == 6 )
      v3 = 12;
  }
  v4 = v3 + a2;
  result = 25LL;
  if ( (int)(v4 - 25) >= 0 )
    return v4;
  return result;
}
