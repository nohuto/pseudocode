/*
 * XREFs of sub_1803BC922 @ 0x1803BC922
 * Callers:
 *     <none>
 * Callees:
 *     sub_180206A70 @ 0x180206A70 (sub_180206A70.c)
 */

void __fastcall sub_1803BC922(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~1u;
    sub_180206A70(a2 + 80);
  }
}
