/*
 * XREFs of WINRT_RoInitialize @ 0x18014C15E
 * Callers:
 *     RunDll32Main @ 0x18015CEF0 (RunDll32Main.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall WINRT_RoInitialize(__int64 a1)
{
  return RoInitialize(a1);
}
