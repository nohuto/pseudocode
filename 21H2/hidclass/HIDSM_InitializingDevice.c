/*
 * XREFs of HIDSM_InitializingDevice @ 0x1C000E970
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoInitializeDevice @ 0x1C000E990 (HidpFdoInitializeDevice.c)
 */

__int64 __fastcall HIDSM_InitializingDevice(__int64 a1)
{
  return HidpFdoInitializeDevice(*(PVOID *)(a1 + 960));
}
