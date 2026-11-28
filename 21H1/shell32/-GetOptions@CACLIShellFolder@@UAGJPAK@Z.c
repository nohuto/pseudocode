/*
 * XREFs of ?GetOptions@CACLIShellFolder@@UAGJPAK@Z @ 0x69B54F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLIShellFolder::GetOptions(CACLIShellFolder *this, unsigned int *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 144);
    return 0;
  }
  return result;
}
