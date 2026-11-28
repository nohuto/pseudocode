/*
 * XREFs of sub_1803EFEF4 @ 0x1803EFEF4
 * Callers:
 *     sub_1803F039C @ 0x1803F039C (sub_1803F039C.c)
 *     sub_1803F04B4 @ 0x1803F04B4 (sub_1803F04B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EFEF4(__int64 a1, int a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  int v4; // ecx

  v2 = a2 - *(_DWORD *)(a1 + 216);
  v3 = 0;
  v4 = **(_DWORD **)(a1 + 144);
  if ( v2 > v4 / 3 )
  {
    v3 = v2 / v4 + 1;
    if ( v3 >= 5 )
      return 5;
  }
  return v3;
}
