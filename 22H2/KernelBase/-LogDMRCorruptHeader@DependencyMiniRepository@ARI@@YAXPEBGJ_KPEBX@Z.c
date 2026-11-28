/*
 * XREFs of ?LogDMRCorruptHeader@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x180107E0C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180108EB0 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180107D84 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRCorruptHeader(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  ARI::DependencyMiniRepository::LogDMRCorrupt(this, a2, a3, 0, 0x38495241u, a4);
}
