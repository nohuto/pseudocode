/*
 * XREFs of sub_180228ED0 @ 0x180228ED0
 * Callers:
 *     sub_18022989C @ 0x18022989C (sub_18022989C.c)
 * Callees:
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 */

__int64 __fastcall sub_180228ED0(__int64 a1, IUnknown *a2, char a3, char a4)
{
  unsigned int v4; // r10d

  v4 = 1;
  if ( (a4 & 3) == 1 && (a3 & 0x10) == 0 && (a4 & 4) == 0 )
    return (unsigned int)sub_1802284E0(a1, a2);
  return v4;
}
