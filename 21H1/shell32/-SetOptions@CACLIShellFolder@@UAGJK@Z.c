/*
 * XREFs of ?SetOptions@CACLIShellFolder@@UAGJK@Z @ 0x69972060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::SetOptions(CACLIShellFolder *this, unsigned int a2)
{
  *((_DWORD *)this + 144) = a2;
  return 0;
}
