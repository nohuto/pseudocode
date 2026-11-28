/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180033624
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180006488 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x1800334B4 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180034000 (CompareStringOrdinalNullTerminated.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveEquals(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( a1 && a2 )
  {
    v3 = CompareStringOrdinalNullTerminated(a1, a2, 1LL);
  }
  else
  {
    SetLastError_0(0x57u);
    v3 = 0;
  }
  LOBYTE(v2) = v3 == 2;
  return v2;
}
