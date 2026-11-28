/*
 * XREFs of ?ShouldQueryFilesystemFreeBlocks@@YGHW4_IMAPI_MEDIA_PHYSICAL_TYPE@@W4_IMAPI_FORMAT2_DATA_MEDIA_STATE@@@Z @ 0x69A2B53C
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall ShouldQueryFilesystemFreeBlocks(int a1, __int16 a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v2 = a1 - 5;
  return (!v2 || (v3 = v2 - 2) == 0 || (v4 = v3 - 3) == 0 || (v5 = v4 - 3) == 0 || v5 == 6)
      && (a2 & 0x4000) == 0
      && (a2 & 0xD) != 0;
}
