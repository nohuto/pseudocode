/*
 * XREFs of SHELL32_206_0 @ 0x1800388B0
 * Callers:
 *     SHELL32_206 @ 0x180038900 (SHELL32_206.c)
 *     SHELL32_201 @ 0x18007B6E0 (SHELL32_201.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_18015EB50 @ 0x18015EB50 (sub_18015EB50.c)
 *     sub_18015EB60 @ 0x18015EB60 (sub_18015EB60.c)
 *     sub_18015EB70 @ 0x18015EB70 (sub_18015EB70.c)
 *     sub_18015EB80 @ 0x18015EB80 (sub_18015EB80.c)
 *     sub_18015EB90 @ 0x18015EB90 (sub_18015EB90.c)
 *     sub_18015EBA0 @ 0x18015EBA0 (sub_18015EBA0.c)
 *     sub_18015EBB0 @ 0x18015EBB0 (sub_18015EBB0.c)
 *     sub_18015EBC0 @ 0x18015EBC0 (sub_18015EBC0.c)
 *     sub_18015EBD0 @ 0x18015EBD0 (sub_18015EBD0.c)
 *     sub_18015EBE0 @ 0x18015EBE0 (sub_18015EBE0.c)
 *     sub_1804D3400 @ 0x1804D3400 (sub_1804D3400.c)
 * Callees:
 *     sub_180038028 @ 0x180038028 (sub_180038028.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall SHELL32_206_0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 33);
  if ( !v2 && lpMem )
  {
    sub_180038028((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
