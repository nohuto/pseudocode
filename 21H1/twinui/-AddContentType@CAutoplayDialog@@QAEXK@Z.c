/*
 * XREFs of ?AddContentType@CAutoplayDialog@@QAEXK@Z @ 0x101CED62
 * Callers:
 *     ?AddContentType@CAutoPlayUI@@UAGXK@Z @ 0x101C9580 (-AddContentType@CAutoPlayUI@@UAGXK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CAutoplayDialog::AddContentType(CAutoplayDialog *this, unsigned int a2)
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
      PostMessageW(v3, 0x401u, v4, _0);
    }
  }
}
