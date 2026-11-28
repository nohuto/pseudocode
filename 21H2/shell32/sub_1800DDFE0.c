/*
 * XREFs of sub_1800DDFE0 @ 0x1800DDFE0
 * Callers:
 *     sub_180157A20 @ 0x180157A20 (sub_180157A20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDFE0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
}
