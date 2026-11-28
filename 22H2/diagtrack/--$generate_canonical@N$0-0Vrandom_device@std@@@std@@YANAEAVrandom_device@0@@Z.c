/*
 * XREFs of ??$generate_canonical@N$0?0Vrandom_device@std@@@std@@YANAEAVrandom_device@0@@Z @ 0x180133018
 * Callers:
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x180132FDC (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 * Callees:
 *     _o_ceil_0 @ 0x18014A418 (_o_ceil_0.c)
 */

__m128 std::generate_canonical<double,-1,std::random_device>()
{
  double v0; // xmm7_8
  int v1; // eax
  __int128 v2; // xmm6
  __int64 v3; // rbx
  double v4; // xmm1_8

  _o_log2();
  v0 = DOUBLE_1_0;
  v1 = (int)o_ceil_0();
  v2 = 0LL;
  if ( v1 < 1 )
    v1 = 1;
  v3 = (unsigned int)v1;
  do
  {
    v4 = ((double)(int)std::_Random_device()
        - *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
       * v0;
    v0 = v0 * 4294967296.0;
    *(double *)&v2 = *(double *)&v2 + v4;
    --v3;
  }
  while ( v3 );
  *(double *)&v2 = *(double *)&v2 / v0;
  return (__m128)v2;
}
