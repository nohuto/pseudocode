/*
 * XREFs of sub_18014F050 @ 0x18014F050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014F050(__int64 a1, _QWORD *a2)
{
  if ( *a2 == 0x5685CEFA4C850F9CLL && a2[1] == 0x6FB8C4DD4145C7ADLL )
    return (a1 + 16) & -(__int64)(a1 != 0);
  else
    return 0LL;
}
