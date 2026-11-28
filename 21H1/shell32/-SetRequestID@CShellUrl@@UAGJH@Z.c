/*
 * XREFs of ?SetRequestID@CShellUrl@@UAGJH@Z @ 0x69971EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellUrl::SetRequestID(CShellUrl *this, int a2)
{
  *((_DWORD *)this + 14) = a2;
  return 0;
}
