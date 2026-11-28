/*
 * XREFs of ?SniffComplete@CAutoplayDialog@@QAEXK@Z @ 0x101D06CB
 * Callers:
 *     ?SniffComplete@CAutoPlayUI@@UAGXK@Z @ 0x101C9EB0 (-SniffComplete@CAutoPlayUI@@UAGXK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoplayDialog::SniffComplete(CAutoplayDialog *this, unsigned int a2)
{
  HWND v3; // eax
  WPARAM v4; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  if ( !WaitForSingleObject(*((HANDLE *)this + 62), 0x1388u) )
  {
    v3 = (HWND)*((_DWORD *)this + 43);
    if ( v3 )
    {
      HIDWORD(v4) = a2;
      LODWORD(v4) = 0;
      PostMessageW(v3, 0x402u, v4, _0);
    }
  }
}
