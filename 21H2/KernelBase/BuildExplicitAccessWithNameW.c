/*
 * XREFs of BuildExplicitAccessWithNameW @ 0x180082CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildExplicitAccessWithNameW(
        PEXPLICIT_ACCESS_W pExplicitAccess,
        LPWSTR pTrusteeName,
        DWORD AccessPermissions,
        ACCESS_MODE AccessMode,
        DWORD Inheritance)
{
  *(_QWORD *)&pExplicitAccess->Trustee.TrusteeForm = 1LL;
  pExplicitAccess->Trustee.pMultipleTrustee = 0LL;
  pExplicitAccess->Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pExplicitAccess->grfInheritance = Inheritance;
  pExplicitAccess->Trustee.ptstrName = pTrusteeName;
  pExplicitAccess->grfAccessPermissions = AccessPermissions;
  pExplicitAccess->grfAccessMode = AccessMode;
}
