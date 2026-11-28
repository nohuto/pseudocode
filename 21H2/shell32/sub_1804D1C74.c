/*
 * XREFs of sub_1804D1C74 @ 0x1804D1C74
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804D1C74(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 424);
  result = 0;
  if ( v1 )
    return *(_BYTE *)(v1 + 1085) != 0;
  return result;
}
