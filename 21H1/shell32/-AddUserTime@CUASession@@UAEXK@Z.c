/*
 * XREFs of ?AddUserTime@CUASession@@UAEXK@Z @ 0x69917AC0
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CUASession::AddUserTime(CUASession *this, unsigned int a2)
{
  unsigned int v2; // eax

  v2 = a2 + *((_DWORD *)this + 4);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 404) |= 2u;
    *((_DWORD *)this + 4) = v2;
  }
}
