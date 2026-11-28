/*
 * XREFs of sub_180570240 @ 0x180570240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 */

__int64 __fastcall sub_180570240(__int64 a1, __int64 *a2, int a3, _OWORD *a4)
{
  __int64 result; // rax

  result = sub_1805618A0(a1, a2, a3, a4);
  if ( result )
  {
    if ( (*(_BYTE *)(result + 12) & 8) != 0 )
      *(_DWORD *)(a1 + 496) |= 0x10u;
  }
  return result;
}
