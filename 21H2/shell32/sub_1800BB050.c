/*
 * XREFs of sub_1800BB050 @ 0x1800BB050
 * Callers:
 *     sub_1801587F0 @ 0x1801587F0 (sub_1801587F0.c)
 *     sub_180158800 @ 0x180158800 (sub_180158800.c)
 *     sub_180158810 @ 0x180158810 (sub_180158810.c)
 *     sub_180158820 @ 0x180158820 (sub_180158820.c)
 *     sub_180158830 @ 0x180158830 (sub_180158830.c)
 *     sub_180158840 @ 0x180158840 (sub_180158840.c)
 *     sub_180158850 @ 0x180158850 (sub_180158850.c)
 *     sub_180158860 @ 0x180158860 (sub_180158860.c)
 *     sub_18031F398 @ 0x18031F398 (sub_18031F398.c)
 * Callees:
 *     sub_1800BB098 @ 0x1800BB098 (sub_1800BB098.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BB050(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 20);
  if ( !v2 && lpMem )
  {
    sub_1800BB098();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
