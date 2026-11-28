/*
 * XREFs of ?Run@CFormatEngine@@UAGJPAUHWND__@@@Z @ 0x69A6A4E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __stdcall CFormatEngine::Run(CFormatEngine *this, HWND a2)
{
  int result; // eax
  bool v3; // sf

  result = -2147418113;
  if ( *((_DWORD *)this + 199) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, 28672, a2, FormatDlgProc, this) <= 0 )
    {
      result = GetLastError();
      v3 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v3 = result < 0;
      }
      if ( !v3 )
        return -2147467259;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
