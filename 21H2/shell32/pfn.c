/*
 * XREFs of pfn @ 0x1803443A0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_1802539C0 @ 0x1802539C0 (sub_1802539C0.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 */

__int64 __fastcall pfn(IUnknown *psf, HWND hwnd, IDataObject *pdtobj, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  unsigned int v6; // ebx
  UINT v9; // esi
  tagPOINT v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  switch ( uMsg )
  {
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)sub_180252CBC(
                             (__int64)&off_1805F7340,
                             uMsg,
                             (WCHAR *)wParam,
                             (WCHAR *)lParam,
                             (__int64)&off_1805F7340);
    case 0xCu:
      if ( wParam )
      {
        if ( wParam == 4294967289 )
          return 1;
        if ( wParam != 4294967291 )
          return (unsigned int)-2147467259;
      }
      sub_1801FDF84((__int64 *)pdtobj, hwnd, &v12);
      return (unsigned int)sub_1802539C0((__int64)hwnd, psf, *(_QWORD *)(lParam + 8), *(_QWORD *)&v12);
    case 0xDu:
      return (unsigned int)sub_180252CBC(
                             (__int64)&off_1805F7340,
                             uMsg,
                             (WCHAR *)wParam,
                             (WCHAR *)lParam,
                             (__int64)&off_1805F7340);
  }
  if ( uMsg <= 0xE )
    return (unsigned int)-2147467263;
  if ( uMsg <= 0x10 )
    return (unsigned int)sub_180252CBC(
                           (__int64)&off_1805F7340,
                           uMsg,
                           (WCHAR *)wParam,
                           (WCHAR *)lParam,
                           (__int64)&off_1805F7340);
  if ( uMsg != 17 )
    return (unsigned int)-2147467263;
  if ( (wParam & 0x10002) == 0 )
  {
    v9 = *(_DWORD *)(lParam + 12);
    SHELL32_702(hInstance, 220, 0, lParam);
    if ( SHRestricted(REST_BITBUCKNOPROP) )
      EnableMenuItem(*(HMENU *)lParam, v9, 1u);
  }
  return v6;
}
