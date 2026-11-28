/*
 * XREFs of sub_1800DCCA0 @ 0x1800DCCA0
 * Callers:
 *     sub_180154300 @ 0x180154300 (sub_180154300.c)
 *     sub_180154310 @ 0x180154310 (sub_180154310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCCA0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
