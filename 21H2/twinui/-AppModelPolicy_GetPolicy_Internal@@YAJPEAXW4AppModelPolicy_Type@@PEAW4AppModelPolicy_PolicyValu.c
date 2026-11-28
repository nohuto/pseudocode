/*
 * XREFs of ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18021F110
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1802209C0 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18038EADC (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        __int64 a2,
        int *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // edx
  int v8; // ecx

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    a4->Flags = 0;
    PackageClaims = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 8) != 0 )
      {
LABEL_10:
        v8 = 196609;
LABEL_15:
        *a3 = v8;
        return (unsigned int)PackageClaims;
      }
      if ( (a4->Flags & 0x10000) == 0 && (a4->Flags & 4) == 0 && (a4->Flags & 0x400) == 0 )
      {
        if ( (a4->Flags & 0x800) != 0 )
          goto LABEL_10;
        if ( (a4->Flags & 0x40) == 0 && (a4->Flags & 0x1000) == 0 )
        {
          v8 = (LOBYTE(a4->Flags) >> 2) & 2 | 0x30001;
          goto LABEL_15;
        }
      }
    }
    v8 = 196608;
    goto LABEL_15;
  }
  return (unsigned int)PackageClaims;
}
