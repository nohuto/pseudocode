/*
 * XREFs of sub_180573F70 @ 0x180573F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 */

__int64 __fastcall sub_180573F70(__int64 a1, void *a2)
{
  __int64 result; // rax

  result = sub_18056DF04(a1, a2, 0x17u, 0LL, 0LL);
  ++*(_DWORD *)(a1 + 440);
  return result;
}
