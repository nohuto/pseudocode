/*
 * XREFs of sub_180290050 @ 0x180290050
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 *     SHELL32_IconCacheCreate_0 @ 0x18005914C (SHELL32_IconCacheCreate_0.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x18006935C (SHELL32_IconCacheDestroy_0.c)
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 *     sub_1800CCF90 @ 0x1800CCF90 (sub_1800CCF90.c)
 *     sub_1800CD0E0 @ 0x1800CD0E0 (sub_1800CD0E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18028F4B0 @ 0x18028F4B0 (sub_18028F4B0.c)
 */

__int64 __fastcall sub_180290050(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 18);
  if ( !v2 && lpMem )
  {
    sub_18028F4B0(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
