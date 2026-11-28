/*
 * XREFs of NtfsQueryPackageIdentity @ 0x1C0235938
 * Callers:
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0234B78 (NtfsPostOplockBreakTimeoutRecord.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 */

__int64 __fastcall NtfsQueryPackageIdentity(struct _KPROCESS *a1, __int64 a2)
{
  PACCESS_TOKEN v3; // rdi
  NTSTATUS PackageIdentity; // esi

  v3 = PsReferencePrimaryToken(a1);
  if ( v3 )
  {
    memset((void *)a2, 0, 0x1A0uLL);
    *(_QWORD *)(a2 + 400) = 132LL;
    *(_QWORD *)(a2 + 256) = 256LL;
    PackageIdentity = RtlQueryPackageIdentity(
                        v3,
                        (PWSTR)a2,
                        (PSIZE_T)(a2 + 256),
                        (PWSTR)(a2 + 264),
                        (PSIZE_T)(a2 + 400),
                        (PBOOLEAN)(a2 + 408));
  }
  else
  {
    PackageIdentity = -1073741823;
  }
  if ( v3 )
    PsDereferencePrimaryToken(v3);
  if ( PackageIdentity < 0 )
  {
    *(_QWORD *)(a2 + 256) = 0LL;
    *(_QWORD *)(a2 + 400) = 0LL;
    *(_BYTE *)(a2 + 408) = 0;
  }
  return (unsigned int)PackageIdentity;
}
