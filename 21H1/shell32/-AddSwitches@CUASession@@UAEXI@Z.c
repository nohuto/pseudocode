/*
 * XREFs of ?AddSwitches@CUASession@@UAEXI@Z @ 0x69964070
 * Callers:
 *     ?IncCount@CUACount@@QAEXW4_tagCOUNTTYPE@@@Z @ 0x69964015 (-IncCount@CUACount@@QAEXW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CUASession::AddSwitches(CUASession *this, unsigned int a2)
{
  unsigned int v2; // eax

  v2 = a2 + *((_DWORD *)this + 3);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 404) |= 2u;
    *((_DWORD *)this + 3) = v2;
  }
}
