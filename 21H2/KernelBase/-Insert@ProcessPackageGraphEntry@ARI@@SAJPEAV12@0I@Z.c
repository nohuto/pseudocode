/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x18010F75C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180109370 (AddDependencyToProcessPackageGraph.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x18010F75C (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 * Callees:
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x18010F75C (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry *a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        unsigned int a3)
{
  int v4; // r10d
  int v5; // eax
  int v6; // r8d
  __int64 v7; // rax

  if ( !ARI::Globals::ppg || (a3 & 2) != 0 || (v4 = 0, *((_DWORD *)ARI::Globals::ppg + 5) > *((_DWORD *)a2 + 5)) )
  {
    v4 = a3 & 2;
    if ( (a3 & 2) != 0 )
    {
      if ( ARI::Globals::ppg )
      {
        v5 = *((_DWORD *)ARI::Globals::ppg + 5);
        if ( *((_DWORD *)a2 + 5) > v5 )
          *((_DWORD *)a2 + 5) = v5;
      }
    }
    if ( a1 )
      *((_QWORD *)a2 + 1) = a1;
    ARI::Globals::ppg = a2;
  }
  if ( a1 )
  {
    if ( !v4 )
    {
      v6 = *((_DWORD *)a2 + 5);
      if ( *((_DWORD *)a1 + 5) <= v6 )
      {
        v7 = *((_QWORD *)a1 + 1);
        if ( v7 && *(_DWORD *)(v7 + 20) <= v6 )
        {
          ARI::ProcessPackageGraphEntry::Insert(*((struct ARI::ProcessPackageGraphEntry **)a1 + 1), a2, a3);
        }
        else
        {
          *((_QWORD *)a2 + 1) = v7;
          *((_QWORD *)a1 + 1) = a2;
        }
      }
    }
  }
  return 0LL;
}
