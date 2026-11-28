/*
 * XREFs of _SHFusionLoadLibrary@4 @ 0x699528B4
 * Callers:
 *     _DelayLoadCC@0 @ 0x69952966 (_DelayLoadCC@0.c)
 *     _DelayLoadCD@0 @ 0x69CEE21B (_DelayLoadCD@0.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 */

HMODULE __thiscall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // esi
  ULONG_PTR v4; // [esp-4h] [ebp-Ch]
  ULONG_PTR ulCookie; // [esp+4h] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  if ( !SHActivateContext(&ulCookie) )
    return 0;
  Library = LoadLibraryExW(lpLibFileName, 0, 0x4000u);
  if ( (_DWORD)ulCookie )
  {
    LODWORD(v4) = ulCookie;
    DeactivateActCtx(0, v4);
  }
  return Library;
}
