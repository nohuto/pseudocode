/*
 * XREFs of _lambda_c4597b04544215135c0b06c9f79377aa_::operator() @ 0x180096824
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180008590 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x180008AAC (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180008DE0 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NXZ @ 0x180097478 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wi.c)
 */

__int64 __fastcall lambda_c4597b04544215135c0b06c9f79377aa_::operator()(int **a1, char a2)
{
  struct ARI::ProcessPackageGraphEntry *v3; // rbx
  unsigned int v4; // r14d
  int v6; // r8d
  int v7; // r10d
  __int64 v8; // r15
  unsigned int v9; // ebp
  unsigned int v10; // eax
  int v11; // esi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v15; // [rsp+90h] [rbp+8h] BYREF
  int v16; // [rsp+A0h] [rbp+18h] BYREF
  int v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0;
  v3 = ARI::Globals::ppg;
  v4 = 0;
  while ( 1 )
  {
    if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
            (ReservedForLocalUse *)(unsigned int)**a1,
            (*((_DWORD *)v3 + 4) & 8) != 0) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetImpl'::`2'::impl)
        && (*((_BYTE *)v3 + 16) & 8) != 0 )
      {
        *(_BYTE *)a1[7] = 1;
      }
      goto LABEL_17;
    }
    v8 = v6 ? 0LL : *(_QWORD *)a1[1];
    v9 = v6 ? 0 : *a1[2];
    v10 = *((_DWORD *)v3 + 6);
    v15 = 0;
    v16 = 0;
    v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
            *((_QWORD *)v3 + 11),
            v7,
            &v15,
            v8,
            v9,
            v10,
            &v16);
    if ( v11 < 0 )
      break;
    if ( a2 )
    {
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              *((_QWORD *)v3 + 11),
              **a1,
              v15,
              *a1[3],
              v4,
              v8,
              v9,
              **(_DWORD **)a1[4],
              *(_QWORD *)a1[5],
              &v17);
      if ( v11 < 0 )
      {
        v13 = 319LL;
        goto LABEL_21;
      }
      v4 += v15;
    }
    else
    {
      *a1[6] += v16;
      *a1[3] += v15;
    }
LABEL_17:
    v3 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v3 + 1);
    if ( !v3 )
      return 0LL;
  }
  v13 = 315LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
