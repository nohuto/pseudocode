/*
 * XREFs of ?AddLaunches@CUASession@@UAEXI@Z @ 0x698F5460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CUASession::AddLaunches(CUASession *this, unsigned int a2)
{
  unsigned int v2; // eax

  v2 = a2 + *((_DWORD *)this + 2);
  if ( v2 >= a2 )
  {
    *((_DWORD *)this + 404) |= 2u;
    *((_DWORD *)this + 2) = v2;
  }
}
