/*
 * XREFs of sub_180065150 @ 0x180065150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180065150(__int64 a1)
{
  bool v1; // zf

  v1 = a1 == 0;
  if ( a1 )
  {
    *(_DWORD *)(a1 + 1496) = -1;
    v1 = a1 == 0;
    *(_DWORD *)(a1 + 1492) = 0;
    *(_QWORD *)(a1 + 1480) = 0LL;
  }
  return !v1;
}
