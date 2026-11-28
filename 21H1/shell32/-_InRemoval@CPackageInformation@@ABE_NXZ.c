/*
 * XREFs of ?_InRemoval@CPackageInformation@@ABE_NXZ @ 0x6996D3A5
 * Callers:
 *     ?Commit@CPackageInformation@@UAGJH@Z @ 0x698F6580 (-Commit@CPackageInformation@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CPackageInformation::_InRemoval(CPackageInformation *this)
{
  return !*((_DWORD *)this + 17) || *((_DWORD *)this + 17) == -1;
}
