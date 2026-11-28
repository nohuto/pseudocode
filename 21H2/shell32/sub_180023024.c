/*
 * XREFs of sub_180023024 @ 0x180023024
 * Callers:
 *     sub_180022340 @ 0x180022340 (sub_180022340.c)
 *     sub_18042C7D4 @ 0x18042C7D4 (sub_18042C7D4.c)
 *     sub_18042C880 @ 0x18042C880 (sub_18042C880.c)
 * Callees:
 *     sub_180022058 @ 0x180022058 (sub_180022058.c)
 */

__int64 __fastcall sub_180023024(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = sub_180022058(a1, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4 != 0;
  return v2;
}
