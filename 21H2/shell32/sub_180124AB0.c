/*
 * XREFs of sub_180124AB0 @ 0x180124AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 */

__int64 __fastcall sub_180124AB0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1801242A8(a1 + 16);
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
