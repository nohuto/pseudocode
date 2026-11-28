/*
 * XREFs of ?SetSettingSyncState@CPackageInformation@@UAGJH@Z @ 0x69BE5BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPackageInformation::SetSettingSyncState(CPackageInformation *this, int a2)
{
  *((_DWORD *)this + 18) = (a2 == 0) + 1;
  return 0;
}
