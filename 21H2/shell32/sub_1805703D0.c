/*
 * XREFs of sub_1805703D0 @ 0x1805703D0
 * Callers:
 *     sub_18056DA90 @ 0x18056DA90 (sub_18056DA90.c)
 * Callees:
 *     sub_180561C10 @ 0x180561C10 (sub_180561C10.c)
 *     sub_180571360 @ 0x180571360 (sub_180571360.c)
 */

__int64 __fastcall sub_1805703D0(__int64 a1)
{
  HRESULT v2; // ebx

  v2 = sub_180561C10(a1);
  if ( v2 >= 0 )
    sub_180571360(a1);
  return (unsigned int)v2;
}
