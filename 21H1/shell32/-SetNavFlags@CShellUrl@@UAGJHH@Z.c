/*
 * XREFs of ?SetNavFlags@CShellUrl@@UAGJHH@Z @ 0x69B45440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellUrl::SetNavFlags(CShellUrl *this, int a2, int a3)
{
  int v3; // eax

  v3 = 0;
  *((_DWORD *)this + 15) = 0;
  if ( a2 )
  {
    v3 = 2048;
    *((_DWORD *)this + 15) = 2048;
  }
  if ( a3 )
    *((_DWORD *)this + 15) = v3 | 0x1000;
  return 0;
}
