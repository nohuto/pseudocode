/*
 * XREFs of ?IncCount@CUACount@@QAEXW4_tagCOUNTTYPE@@@Z @ 0x69964015
 * Callers:
 *     ?IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z @ 0x69963F0E (-IncCount@CUADBLog@@QAEJPBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AddSwitches@CUASession@@UAEXI@Z @ 0x69964070 (-AddSwitches@CUASession@@UAEXI@Z.c)
 */

void __thiscall CUACount::IncCount(_DWORD *this, int a2)
{
  CUASession *v2; // esi
  void (__thiscall *v3)(CUASession *__hidden, unsigned int); // edi
  int v4; // edi

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v2 = (CUASession *)this[18];
      ++this[2];
      v3 = *(void (__thiscall **)(CUASession *__hidden, unsigned int))(*(_DWORD *)v2 + 16);
      if ( v3 == CUASession::AddSwitches )
        CUASession::AddSwitches(v2, 1u);
      else
        v3(v2, 1u);
    }
  }
  else
  {
    v4 = this[18];
    ++this[1];
    (*(void (__thiscall **)(int, int))(*(_DWORD *)v4 + 8))(v4, 1);
  }
}
