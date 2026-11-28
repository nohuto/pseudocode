/*
 * XREFs of sub_18047B890 @ 0x18047B890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F10 @ 0x180006F10 (sub_180006F10.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     SHELL32_702 @ 0x180255950 (SHELL32_702.c)
 *     sub_1802DCCB4 @ 0x1802DCCB4 (sub_1802DCCB4.c)
 *     sub_18047B748 @ 0x18047B748 (sub_18047B748.c)
 */

__int64 __fastcall sub_18047B890(
        IShellFolder *psf,
        __int64 hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WCHAR *wParam,
        LPARAM lParam)
{
  unsigned int v6; // ebx
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  unsigned int i; // edi
  char *v12; // rax
  WCHAR *v13; // rax
  __int64 v14; // rcx
  int v15; // ebp
  unsigned int *v17; // [rsp+30h] [rbp-258h] BYREF
  STGMEDIUM v18; // [rsp+38h] [rbp-250h] BYREF
  WCHAR v19[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( uMsg != 1 )
  {
    if ( uMsg == 5 || uMsg == 9 || uMsg == 11 )
      return (unsigned int)sub_180252CBC(
                             (__int64)&off_1805FCDE8,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (__int64)&off_1805FCDE8);
    if ( uMsg != 12 )
    {
      if ( uMsg != 13 && (uMsg <= 0xE || uMsg > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)sub_180252CBC(
                             (__int64)&off_1805FCDE8,
                             uMsg,
                             wParam,
                             (WCHAR *)lParam,
                             (__int64)&off_1805FCDE8);
    }
    if ( wParam != (WCHAR *)14 )
      return 1;
    if ( (int)sub_180006F34((__int64)pdtobj, (__int64)&v18, (__int64)&v17) < 0 )
      return v6;
    v10 = v17;
    for ( i = 0; i < *v10; ++i )
    {
      v12 = sub_180006F10(v10, i);
      if ( v12[2] < 0 )
      {
        v13 = sub_18047B748((__int64)v12, v19);
        LOBYTE(v14) = 1;
        sub_1802DCCB4(v14, hwnd, 1, (__int64)v13);
      }
    }
LABEL_27:
    sub_180006ED0(v9, &v18);
    return v6;
  }
  if ( pdtobj )
  {
    v15 = *(_DWORD *)(lParam + 12);
    SHELL32_702(hInstance, 232, 0, lParam);
    if ( (int)sub_180006F34((__int64)pdtobj, (__int64)&v18, (__int64)&v17) >= 0 )
    {
      if ( v17 )
      {
        if ( *v17 )
        {
          v9 = (__int64)v17 + v17[2];
          if ( v9 )
          {
            if ( *(char *)(v9 + 2) < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
              EnableMenuItem(*(HMENU *)lParam, v15 + 14, 8u);
          }
        }
      }
      goto LABEL_27;
    }
  }
  return v6;
}
