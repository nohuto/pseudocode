/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YGJPAXW4AppModelPolicy_Type@@PAW4AppModelPolicy_PolicyValue@@PAU_PS_PKG_CLAIM@@PA_K@Z @ 0x1024C0B2
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z @ 0x1024D535 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YGJPAUHWND__@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __thiscall AppModelPolicy_GetPolicy_Internal(
        void *this,
        int *a2,
        _PS_PKG_CLAIM *PkgClaim,
        PULONG64 AttributesPresent)
{
  NTSTATUS PackageClaims; // ecx
  ULONG Flags; // eax
  int v6; // eax

  PackageClaims = RtlQueryPackageClaims(this, 0, 0, 0, 0, 0, PkgClaim, AttributesPresent);
  if ( PackageClaims == -1073741275 )
  {
    *(_DWORD *)AttributesPresent = 0;
    PackageClaims = 0;
    *((_DWORD *)AttributesPresent + 1) = 0;
    PkgClaim->Flags = 0;
  }
  *a2 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_DWORD *)AttributesPresent & 1) != 0 )
    {
      if ( (*(_DWORD *)AttributesPresent & 8) != 0 )
      {
LABEL_10:
        v6 = 196609;
LABEL_15:
        *a2 = v6;
        return PackageClaims;
      }
      Flags = PkgClaim->Flags;
      if ( (PkgClaim->Flags & 0x10000) == 0 && (Flags & 4) == 0 && (Flags & 0x400) == 0 )
      {
        if ( (Flags & 0x800) != 0 )
          goto LABEL_10;
        if ( (Flags & 0x40) == 0 && (Flags & 0x1000) == 0 )
        {
          v6 = ((unsigned __int8)Flags >> 2) & 2 | 0x30001;
          goto LABEL_15;
        }
      }
    }
    v6 = 196608;
    goto LABEL_15;
  }
  return PackageClaims;
}
