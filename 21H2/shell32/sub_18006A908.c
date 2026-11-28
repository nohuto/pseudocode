/*
 * XREFs of sub_18006A908 @ 0x18006A908
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_1800C5A2C @ 0x1800C5A2C (sub_1800C5A2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18006A908(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ecx

  if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 1036);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 5) > 2 )
    return 0;
  return v2;
}
