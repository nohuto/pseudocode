/*
 * XREFs of ??2ProcessPackageGraphEntry@ARI@@SAPEAX_K@Z @ 0x1801074B8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::ProcessPackageGraphEntry::operator new()
{
  return ARI::Allocate<unsigned char>(0xA8uLL);
}
