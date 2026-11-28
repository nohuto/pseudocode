/*
 * XREFs of ?Show@CScopeDialog@@UAGJPAUHWND__@@@Z @ 0x69A56400
 * Callers:
 *     <none>
 * Callees:
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __stdcall CScopeDialog::Show(CScopeDialog *this, HWND a2)
{
  HINSTANCE v2; // ecx
  int v3; // edx
  int result; // eax

  v2 = g_hinst;
  v3 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 21) = 0;
  SHFusionDialogBoxParam(v2, (v3 & 0x20 | 0xA0000u) >> 5, a2, CScopeDialog::s_DlgProc, this);
  result = *((_DWORD *)this + 21);
  if ( result >= 0 && !*((_DWORD *)this + 14) )
  {
    result = -2147467260;
    *((_DWORD *)this + 21) = -2147467260;
  }
  return result;
}
