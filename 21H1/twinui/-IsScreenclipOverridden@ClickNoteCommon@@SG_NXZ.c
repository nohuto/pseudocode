/*
 * XREFs of ?IsScreenclipOverridden@ClickNoteCommon@@SG_NXZ @ 0x103FD72C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

bool __stdcall ClickNoteCommon::IsScreenclipOverridden()
{
  int v0; // esi
  const unsigned __int16 *v2; // [esp+0h] [ebp-10h]
  unsigned int *v3; // [esp+4h] [ebp-Ch]
  int pvData; // [esp+Ch] [ebp-4h] BYREF

  v0 = *((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index);
  if ( dword_10441A4C > *(_DWORD *)(v0 + 4) )
  {
    _Init_thread_header(&dword_10441A4C);
    if ( dword_10441A4C == -1 )
    {
      byte_10441A50[0] = 0;
      _Init_thread_footer(&dword_10441A4C);
    }
  }
  if ( dword_10441A54 > *(_DWORD *)(v0 + 4) )
  {
    _Init_thread_header(&dword_10441A54);
    if ( dword_10441A54 == -1 )
    {
      byte_10441A48[0] = 0;
      _Init_thread_footer(&dword_10441A54);
    }
  }
  if ( !_InterlockedOr8(byte_10441A48, 0) )
  {
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\OemCustomizationWinF19",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_10044248,
           &pvData,
           v2,
           v3) < 0 )
      return 0;
    byte_10441A50[0] = pvData != 0;
    byte_10441A48[0] = 1;
  }
  return _InterlockedOr8(byte_10441A50, 0) != 0;
}
