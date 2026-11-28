/*
 * XREFs of ??2ProcessPackageGraphEntry@ARI@@SAPEAX_K@Z @ 0x180106FF8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::ProcessPackageGraphEntry::operator new()
{
  return ARI::Allocate<unsigned char>(0xA8uLL);
}
