/*
 * XREFs of ?FreeTLS@@YGXPAK@Z @ 0x100A195B
 * Callers:
 *     _DllMain@12 @ 0x1012AC44 (_DllMain@12.c)
 * Callees:
 *     <none>
 */

void __thiscall FreeTLS(DWORD *this)
{
  if ( *this != -1 )
  {
    TlsFree(*this);
    *this = -1;
  }
}
