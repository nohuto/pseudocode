/*
 * XREFs of ?CreateAutolistShortcutsInLinksDirAsync@@YGJXZ @ 0x69B10EA4
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0 (-CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?Execute@CRestoreFavoriteLinksExecute@@UAGJXZ @ 0x69B11380 (-Execute@CRestoreFavoriteLinksExecute@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CreateAutolistShortcutsInLinksDirAsync()
{
  unsigned int v0; // esi
  signed int LastError; // eax
  bool v2; // sf

  v0 = 0;
  if ( !SHCreateThread(
          (LPTHREAD_START_ROUTINE)lambda_815d6844641c8d3a8ab387baa812fb7e_::_lambda_invoker_stdcall_,
          0,
          8u,
          0) )
  {
    LastError = GetLastError();
    v0 = LastError;
    v2 = LastError < 0;
    if ( LastError > 0 )
    {
      v0 = (unsigned __int16)LastError | 0x80070000;
      v2 = 1;
    }
    if ( !v2 )
      return -2147467259;
  }
  return v0;
}
