/*
 * XREFs of sub_18031B910 @ 0x18031B910
 * Callers:
 *     sub_180158650 @ 0x180158650 (sub_180158650.c)
 *     sub_18031A210 @ 0x18031A210 (sub_18031A210.c)
 * Callees:
 *     sub_180319C80 @ 0x180319C80 (sub_180319C80.c)
 */

__int64 __fastcall sub_18031B910(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180319C80((LPVOID)a1, 1);
  return v1;
}
