/*
 * XREFs of sub_18056E3E0 @ 0x18056E3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180572948 @ 0x180572948 (sub_180572948.c)
 *     sub_180588F60 @ 0x180588F60 (sub_180588F60.c)
 */

__int64 __fastcall sub_18056E3E0(__int64 a1)
{
  unsigned int v2; // esi

  *(_DWORD *)(*(_QWORD *)(a1 + 400) + 336LL) &= ~0x1000u;
  IUnknown_QueryServiceExec(
    (*(_QWORD *)(a1 + 400) + 40LL) & -(__int64)(*(_QWORD *)(a1 + 400) != 0LL),
    &qword_180677510,
    &stru_18061A678,
    9LL,
    0,
    0LL,
    0LL);
  v2 = sub_180588F60(a1);
  if ( *(_QWORD *)(a1 + 544) )
  {
    sub_180572948(a1 - 16);
    sub_180034C40((__int64 *)(a1 + 544));
  }
  return v2;
}
