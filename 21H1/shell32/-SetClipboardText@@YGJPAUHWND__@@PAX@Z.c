/*
 * XREFs of ?SetClipboardText@@YGJPAUHWND__@@PAX@Z @ 0x69CB8047
 * Callers:
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9C8B0 (-_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall SetClipboardText(HWND a1, HANDLE a2)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf

  if ( OpenClipboard(a1) )
  {
    v3 = 0;
    EmptyClipboard();
    if ( SetClipboardData(0xDu, a2) != a2 )
    {
      LastError = GetLastError();
      v3 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v3 = -2147467259;
    }
    CloseClipboard();
  }
  else
  {
    v6 = GetLastError();
    v3 = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v3 = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v3;
}
