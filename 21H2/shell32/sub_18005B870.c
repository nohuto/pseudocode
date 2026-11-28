/*
 * XREFs of sub_18005B870 @ 0x18005B870
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B8A0 @ 0x18005B8A0 (sub_18005B8A0.c)
 */

__int64 __fastcall sub_18005B870(__int64 a1)
{
  __int64 result; // rax

  sub_18005B8A0();
  result = *(_DWORD *)(a1 + 344) & 0xFFFFFFE0 | 0x10;
  *(_DWORD *)(a1 + 344) = result;
  return result;
}
