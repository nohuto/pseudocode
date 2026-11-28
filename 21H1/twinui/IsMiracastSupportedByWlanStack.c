/*
 * XREFs of IsMiracastSupportedByWlanStack @ 0x103D4502
 * Callers:
 *     ?IsMiracastSupported@@YG_NXZ @ 0x103D44DD (-IsMiracastSupported@@YG_NXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool IsMiracastSupportedByWlanStack()
{
  bool v0; // bl
  HMODULE Library; // eax
  HMODULE v2; // esi
  FARPROC IsMiracastSupportedByWlan; // eax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0, 0x800u);
  v2 = Library;
  if ( Library )
  {
    IsMiracastSupportedByWlan = GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( IsMiracastSupportedByWlan )
      v0 = ((int (__thiscall *)(FARPROC))IsMiracastSupportedByWlan)(IsMiracastSupportedByWlan) != 0;
    FreeLibrary(v2);
  }
  return v0;
}
