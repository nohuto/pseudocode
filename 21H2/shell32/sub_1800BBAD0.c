/*
 * XREFs of sub_1800BBAD0 @ 0x1800BBAD0
 * Callers:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     sub_180159FE0 @ 0x180159FE0 (sub_180159FE0.c)
 *     sub_180159FF0 @ 0x180159FF0 (sub_180159FF0.c)
 *     sub_18015A000 @ 0x18015A000 (sub_18015A000.c)
 *     sub_18015A010 @ 0x18015A010 (sub_18015A010.c)
 *     sub_18015A020 @ 0x18015A020 (sub_18015A020.c)
 *     sub_18015A030 @ 0x18015A030 (sub_18015A030.c)
 *     sub_18015A040 @ 0x18015A040 (sub_18015A040.c)
 *     sub_18015A050 @ 0x18015A050 (sub_18015A050.c)
 *     sub_18015A060 @ 0x18015A060 (sub_18015A060.c)
 *     sub_18015A070 @ 0x18015A070 (sub_18015A070.c)
 *     sub_180389108 @ 0x180389108 (sub_180389108.c)
 * Callees:
 *     sub_1800BB9C4 @ 0x1800BB9C4 (sub_1800BB9C4.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BBAD0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 32);
  if ( !v2 && lpMem )
  {
    sub_1800BB9C4((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
