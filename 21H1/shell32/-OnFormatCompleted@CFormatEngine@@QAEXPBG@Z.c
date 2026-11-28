/*
 * XREFs of ?OnFormatCompleted@CFormatEngine@@QAEXPBG@Z @ 0x69A6A341
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?DoFormat@CUdfFormatter@@AAE?AW4DialogResult@CPrepareDiscDialog@@PBGG@Z @ 0x69BFE012 (-DoFormat@CUdfFormatter@@AAE-AW4DialogResult@CPrepareDiscDialog@@PBGG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFormatEngine::OnFormatCompleted(CFormatEngine *this, const unsigned __int16 *lpcTitle)
{
  if ( *((_DWORD *)this + 17) )
  {
    if ( !*((_DWORD *)this + 18) )
      _ShellMessageBoxW(g_hinst, *((HWND *)this + 15), (LPCWSTR)0x7015, lpcTitle, 0x40u);
  }
  else if ( !*((_DWORD *)this + 19) && !*((_DWORD *)this + 20) )
  {
    _ShellMessageBoxW(g_hinst, *((HWND *)this + 15), (LPCWSTR)0x700A, lpcTitle, 0x40u);
  }
  if ( *((_DWORD *)this + 158) )
  {
    CloseHandle(*((HANDLE *)this + 158));
    *((_DWORD *)this + 158) = 0;
  }
}
