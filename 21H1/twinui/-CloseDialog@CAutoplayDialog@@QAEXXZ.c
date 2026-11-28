/*
 * XREFs of ?CloseDialog@CAutoplayDialog@@QAEXXZ @ 0x101CED9F
 * Callers:
 *     ?CloseDialog@CAutoPlayUI@@UAGXXZ @ 0x101C9610 (-CloseDialog@CAutoPlayUI@@UAGXXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoplayDialog::CloseDialog(CAutoplayDialog *this)
{
  HWND v2; // eax
  LPARAM v3; // [esp+0h] [ebp-8h]

  if ( !WaitForSingleObject(*((HANDLE *)this + 62), 0x1388u) )
  {
    v2 = (HWND)*((_DWORD *)this + 43);
    if ( v2 )
    {
      *((_DWORD *)this + 78) = 1;
      PostMessageW(v2, 0x111u, 2uLL, v3);
    }
  }
  *((_DWORD *)this + 69) = 1;
}
