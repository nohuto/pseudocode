/*
 * XREFs of sub_1800B4A68 @ 0x1800B4A68
 * Callers:
 *     sub_1800B4290 @ 0x1800B4290 (sub_1800B4290.c)
 *     sub_1800B5290 @ 0x1800B5290 (sub_1800B5290.c)
 *     sub_180505AB8 @ 0x180505AB8 (sub_180505AB8.c)
 * Callees:
 *     sub_1800B4AB8 @ 0x1800B4AB8 (sub_1800B4AB8.c)
 *     sub_1800B4EB4 @ 0x1800B4EB4 (sub_1800B4EB4.c)
 *     sub_1800D1658 @ 0x1800D1658 (sub_1800D1658.c)
 */

__int64 __fastcall sub_1800B4A68(__int64 a1)
{
  int v1; // ebx

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v1 = sub_1800B4EB4(a1, a1 + 40);
    if ( v1 < 0 || (v1 = sub_1800B4AB8(a1), v1 < 0) )
      sub_1800D1658(a1);
  }
  return (unsigned int)v1;
}
