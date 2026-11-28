/*
 * XREFs of sub_1800DD5C0 @ 0x1800DD5C0
 * Callers:
 *     sub_180155AB0 @ 0x180155AB0 (sub_180155AB0.c)
 *     sub_180155AC0 @ 0x180155AC0 (sub_180155AC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DD5C0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
}
