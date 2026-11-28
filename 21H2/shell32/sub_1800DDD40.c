/*
 * XREFs of sub_1800DDD40 @ 0x1800DDD40
 * Callers:
 *     sub_180156EA0 @ 0x180156EA0 (sub_180156EA0.c)
 *     sub_180156EB0 @ 0x180156EB0 (sub_180156EB0.c)
 *     sub_180156EC0 @ 0x180156EC0 (sub_180156EC0.c)
 *     sub_180156ED0 @ 0x180156ED0 (sub_180156ED0.c)
 *     sub_180156EE0 @ 0x180156EE0 (sub_180156EE0.c)
 *     sub_180156EF0 @ 0x180156EF0 (sub_180156EF0.c)
 *     sub_180156F00 @ 0x180156F00 (sub_180156F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDD40(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 72) + 1);
  *(_DWORD *)(a1 + 72) = result;
  return result;
}
