/*
 * XREFs of ?GetRequestID@CShellUrl@@UAGJPAH@Z @ 0x6996F5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellUrl::GetRequestID(CShellUrl *this, int *a2)
{
  *a2 = *((_DWORD *)this + 14);
  return 0;
}
