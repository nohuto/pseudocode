/*
 * XREFs of PciBus_FilterResourceRequirements @ 0x1C0051870
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeFilterRequirementsList @ 0x1C0051900 (PciBridgeFilterRequirementsList.c)
 *     PciRootFilterRequirementsList @ 0x1C00520E0 (PciRootFilterRequirementsList.c)
 */

__int64 __fastcall PciBus_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rbx
  __int64 v5; // rcx
  int v6; // esi
  void *v7; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = *(void **)(a1 + 56);
  if ( !v4 )
    return 0LL;
  v5 = *(_QWORD *)(a3 + 144);
  if ( !v5 )
    return PciRootFilterRequirementsList(0LL, v4);
  v6 = PciBridgeFilterRequirementsList(v5, v4, &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    if ( v9 != v4 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(a1 + 56) = v7;
    }
  }
  return (unsigned int)v6;
}
