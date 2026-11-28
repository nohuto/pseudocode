/*
 * XREFs of sub_180085D98 @ 0x180085D98
 * Callers:
 *     sub_180036D68 @ 0x180036D68 (sub_180036D68.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_180082ED0 @ 0x180082ED0 (sub_180082ED0.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_18013185C @ 0x18013185C (sub_18013185C.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_18020E9B8 @ 0x18020E9B8 (sub_18020E9B8.c)
 *     sub_18034E6B4 @ 0x18034E6B4 (sub_18034E6B4.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 */

bool __fastcall sub_180085D98(__int64 a1, unsigned __int8 a2)
{
  _DWORD *v2; // rcx
  char v3; // r9

  v2 = *(_DWORD **)(a1 + 8);
  v3 = 0;
  if ( v2 && (unsigned int)a2 < *v2 )
    return (unsigned __int8)sub_180088F14(v2, 0LL) != 0;
  return v3;
}
