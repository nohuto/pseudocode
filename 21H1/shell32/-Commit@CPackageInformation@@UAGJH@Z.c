/*
 * XREFs of ?Commit@CPackageInformation@@UAGJH@Z @ 0x698F6580
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AAEXXZ @ 0x6996CF9F (-_CommitApplicationViewNodeUninstall@CPackageInformation@@AAEXXZ.c)
 *     ?_InRemoval@CPackageInformation@@ABE_NXZ @ 0x6996D3A5 (-_InRemoval@CPackageInformation@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AAEJXZ @ 0x69BE5F1C (-_CommitApplicationViewNodeInstall@CPackageInformation@@AAEJXZ.c)
 */

int __stdcall CPackageInformation::Commit(CPackageInformation *this, int a2)
{
  CPackageInformation *v2; // ecx

  if ( !CPackageInformation::_InRemoval(this) )
    return CPackageInformation::_CommitApplicationViewNodeInstall(v2);
  CPackageInformation::_CommitApplicationViewNodeUninstall(v2);
  return 0;
}
