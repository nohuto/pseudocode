/*
 * XREFs of ?CreateFolderDesktopIni@@YGHPBG@Z @ 0x69BB71F3
 * Callers:
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 */

BOOL __thiscall CreateFolderDesktopIni(const WCHAR *this)
{
  size_t v3; // [esp-4h] [ebp-44h]
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [esp+4h] [ebp-3Ch] BYREF

  LODWORD(v3) = 60;
  memset(&pfcs, 0, v3);
  pfcs.dwSize = 60;
  pfcs.dwMask = 72;
  pfcs.pclsid = &CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  return SHGetSetFolderCustomSettings(&pfcs, this, 2u) >= 0;
}
