/*
 * XREFs of ?Windows@CShellDispatch@@UAGJPAPAUIDispatch@@@Z @ 0x69CCA7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellDispatch::Windows(CShellDispatch *this, LPVOID *ppv)
{
  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  else
    return CoCreateInstance(&CLSID_ShellWindows, 0, 5u, &_GUID_00020400_0000_0000_c000_000000000046, ppv);
}
