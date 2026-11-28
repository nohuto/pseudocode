/*
 * XREFs of sub_180272814 @ 0x180272814
 * Callers:
 *     sub_180271F60 @ 0x180271F60 (sub_180271F60.c)
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 *     sub_18027DF24 @ 0x18027DF24 (sub_18027DF24.c)
 *     sub_18027EC70 @ 0x18027EC70 (sub_18027EC70.c)
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 *     sub_180284EF8 @ 0x180284EF8 (sub_180284EF8.c)
 * Callees:
 *     sub_180271FE0 @ 0x180271FE0 (sub_180271FE0.c)
 */

__int64 __fastcall sub_180272814(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_180271FE0((LPVOID *)a1);
  return v1;
}
