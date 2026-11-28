/*
 * XREFs of ?Run@CFormatEngine@@UEAAJPEAUHWND__@@@Z @ 0x180241DC0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 */

signed int __fastcall CFormatEngine::Run(LPARAM this, HWND hWndParent)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_QWORD *)(this + 848) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7000, hWndParent, (DLGPROC)FormatDlgProc, this) <= 0 )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
