/*
 * XREFs of ?_SetMask@CShellExecute@@AAEXK@Z @ 0x699060F6
 * Callers:
 *     ?_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69905D2C (-_Init@CShellExecute@@AAEJPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CShellExecute::_SetMask(CShellExecute *this, unsigned int a2)
{
  unsigned int v2; // eax

  *((_DWORD *)this + 25) = a2;
  v2 = (a2 >> 7) & 1;
  *((_DWORD *)this + 28) = (a2 & 0xC) == 12;
  *((_DWORD *)this + 18) = v2;
  if ( (a2 & 0x400) != 0 )
    *((_DWORD *)this + 18) = v2 | 2;
}
