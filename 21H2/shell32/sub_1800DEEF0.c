/*
 * XREFs of sub_1800DEEF0 @ 0x1800DEEF0
 * Callers:
 *     sub_18015A380 @ 0x18015A380 (sub_18015A380.c)
 *     sub_18015A390 @ 0x18015A390 (sub_18015A390.c)
 *     sub_18015A3A0 @ 0x18015A3A0 (sub_18015A3A0.c)
 *     sub_18015A3B0 @ 0x18015A3B0 (sub_18015A3B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DEEF0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 40) + 1);
  *(_DWORD *)(a1 + 40) = result;
  return result;
}
