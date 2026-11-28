/*
 * XREFs of sub_1803472C0 @ 0x1803472C0
 * Callers:
 *     sub_1801591B0 @ 0x1801591B0 (sub_1801591B0.c)
 *     sub_1801591C0 @ 0x1801591C0 (sub_1801591C0.c)
 *     sub_180347D30 @ 0x180347D30 (sub_180347D30.c)
 * Callees:
 *     sub_180346A90 @ 0x180346A90 (sub_180346A90.c)
 */

__int64 __fastcall sub_1803472C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_180346A90((__int64 *)a1, 1);
  return v1;
}
