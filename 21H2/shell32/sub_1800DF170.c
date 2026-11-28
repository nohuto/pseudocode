/*
 * XREFs of sub_1800DF170 @ 0x1800DF170
 * Callers:
 *     sub_18015B040 @ 0x18015B040 (sub_18015B040.c)
 *     sub_18015B050 @ 0x18015B050 (sub_18015B050.c)
 *     sub_18015B060 @ 0x18015B060 (sub_18015B060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DF170(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 32) + 1);
  *(_DWORD *)(a1 + 32) = result;
  return result;
}
