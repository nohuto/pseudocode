/*
 * XREFs of _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180006988
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x1800068E0 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180008A4C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x180008DE0 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator()(__int64 **a1)
{
  struct ARI::ProcessPackageGraphEntry *v1; // rdi
  unsigned int v3; // r8d
  unsigned __int16 *v4; // rbx
  unsigned int v5; // edx
  char v6; // r9
  const unsigned __int16 *v7; // r14
  __int64 v9; // r15
  __int64 v10; // r13
  const unsigned __int16 *FullName; // rax
  __int16 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rbp
  unsigned __int64 v15; // rbp
  const unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // r12
  __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  const unsigned __int16 *v20; // rax
  _DWORD *v21; // r9
  __int16 v22; // r10
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // rax
  char v26; // [rsp+60h] [rbp+8h]

  v1 = ARI::Globals::ppg;
  v26 = 0;
  LOBYTE(v3) = 0;
  v4 = (unsigned __int16 *)(**a1 + 16LL * *(unsigned int *)a1[1]);
  do
  {
    v5 = *((_DWORD *)v1 + 4) >> 3;
    LOBYTE(v5) = (*((_DWORD *)v1 + 4) & 8) != 0;
    if ( ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
           (ReservedForLocalUse *)*(unsigned int *)a1[2],
           v5,
           v3) )
    {
      v7 = (const unsigned __int16 *)*((_QWORD *)v1 + 4);
      if ( v7 )
      {
        if ( v6 )
        {
          v9 = 2LL * v3;
          v10 = **a1;
          *(_QWORD *)(v10 + 16LL * v3) = v4;
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                                   + 10));
          v14 = v13;
          do
            ++v14;
          while ( FullName[v14] != v12 );
          v15 = v14 + 1;
          v16 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                              + 10));
          StringCchCopyW(v4, v15, v16);
          v17 = &v4[v15];
          v18 = -1LL;
          *(_QWORD *)(v10 + 8 * v9 + 8) = v17;
          do
            ++v18;
          while ( v7[v18] );
          v19 = v18 + 1;
          StringCchCopyW(v17, v19, v7);
          v4 = &v17[v19];
          LOBYTE(v3) = ++v26;
        }
        else
        {
          *(_DWORD *)a1[3] += 16;
          v20 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v1
                                                                              + 10));
          v24 = v23;
          do
            ++v24;
          while ( v20[v24] != v22 );
          *v21 += 2 * v24 + 2;
          v25 = v23;
          do
            ++v25;
          while ( v7[v25] != v22 );
          LOBYTE(v3) = v26;
          *(_DWORD *)a1[3] += 2 * v25 + 2;
          ++*(_DWORD *)a1[1];
        }
      }
    }
    v1 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v1 + 1);
  }
  while ( v1 );
  return 0LL;
}
