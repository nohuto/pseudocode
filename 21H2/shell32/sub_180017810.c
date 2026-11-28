/*
 * XREFs of sub_180017810 @ 0x180017810
 * Callers:
 *     sub_180017744 @ 0x180017744 (sub_180017744.c)
 *     sub_180017F30 @ 0x180017F30 (sub_180017F30.c)
 *     sub_180017FE0 @ 0x180017FE0 (sub_180017FE0.c)
 *     sub_18001A720 @ 0x18001A720 (sub_18001A720.c)
 *     sub_180156230 @ 0x180156230 (sub_180156230.c)
 * Callees:
 *     ??_Gexception@std@@UEAAPEAXI@Z_0 @ 0x18027E1A0 (--_Gexception@std@@UEAAPEAXI@Z_0.c)
 */

__int64 __fastcall sub_180017810(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    std::exception::`scalar deleting destructor'((std::exception *)a1, 1u);
  return v1;
}
