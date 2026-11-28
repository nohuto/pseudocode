/*
 * XREFs of ?SetTitle@CScopeDialog@@UAGJPBG@Z @ 0x69A56390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CScopeDialog::SetTitle(CScopeDialog *this, LPCWSTR psz)
{
  HRESULT v2; // edi

  CoTaskMemFree(*((LPVOID *)this + 12));
  *((_DWORD *)this + 12) = 0;
  v2 = SHStrDupW(psz, (LPWSTR *)this + 12);
  if ( v2 >= 0 && *((_DWORD *)this + 6) )
    SetWindowTextW(*((HWND *)this + 6), *((LPCWSTR *)this + 12));
  return v2;
}
