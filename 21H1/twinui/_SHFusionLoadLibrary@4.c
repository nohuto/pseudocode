/*
 * XREFs of _SHFusionLoadLibrary@4 @ 0x1019C99F
 * Callers:
 *     _DelayLoadCC@0 @ 0x1019C9E2 (_DelayLoadCC@0.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x1019C877 (_SHActivateContext@4.c)
 */

BOOL __usercall SHFusionLoadLibrary@<eax>(int a1@<esi>)
{
  BOOL result; // eax
  HMODULE Library; // esi
  ULONG_PTR v3; // [esp-8h] [ebp-Ch]
  ULONG_PTR ulCookie; // [esp+0h] [ebp-4h] BYREF

  LODWORD(ulCookie) = 0;
  result = SHActivateContext(&ulCookie);
  if ( result )
  {
    HIDWORD(v3) = a1;
    Library = LoadLibraryExW(L"comctl32.dll", 0, 0x4000u);
    if ( (_DWORD)ulCookie )
    {
      LODWORD(v3) = ulCookie;
      DeactivateActCtx(0, v3);
    }
    return (BOOL)Library;
  }
  return result;
}
