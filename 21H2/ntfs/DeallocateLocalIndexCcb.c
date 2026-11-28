/*
 * XREFs of DeallocateLocalIndexCcb @ 0x1C020F900
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 */

void __fastcall DeallocateLocalIndexCcb(PVOID Entry)
{
  _QWORD *v2; // rcx
  int v3; // eax
  void *v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx

  v2 = (_QWORD *)*((_QWORD *)Entry + 19);
  if ( v2 )
  {
    if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v2);
    else
      ExFreePoolWithTag(v2, 0);
    v3 = *((_DWORD *)Entry + 1);
    *((_QWORD *)Entry + 19) = 0LL;
    if ( (v3 & 0x1000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)Entry + 1, 0xFEFFFFFF);
    *((_QWORD *)Entry + 19) = 0LL;
  }
  v4 = (void *)*((_QWORD *)Entry + 21);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *((_QWORD *)Entry + 21) = 0LL;
  }
  v5 = (_QWORD *)*((_QWORD *)Entry + 17);
  if ( v5 )
  {
    v6 = (_QWORD *)v5[12];
    if ( v6 != v5 + 14 )
    {
      ExFreePoolWithTag(v6, 0);
      v5 = (_QWORD *)*((_QWORD *)Entry + 17);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, v5);
    *((_QWORD *)Entry + 17) = 0LL;
  }
  *(_WORD *)Entry = 0;
  ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCcbLookasideList, Entry);
}
