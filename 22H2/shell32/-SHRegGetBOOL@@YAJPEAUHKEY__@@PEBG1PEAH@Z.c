/*
 * XREFs of ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18024BB9C
 * Callers:
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x180476258 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SHRegGetBOOL(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int *a4)
{
  return SHRegGetBOOLWithREGSAM(a1, a2, a3, 0, a4);
}
