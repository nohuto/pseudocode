/*
 * XREFs of sub_180149C9C @ 0x180149C9C
 * Callers:
 *     sub_18014F000 @ 0x18014F000 (sub_18014F000.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180149C9C(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // r8

  v2 = *a2;
  if ( **a2 == 0x5C542DD85D27CAF5LL && v2[1] == 0xCAE120F1394EBBFLL )
    return (a1 + 24) & -(__int64)(a1 != 0);
  if ( *v2 == 0x5A5272A491B1769DLL && v2[1] == 0xB5E0531C499217AFuLL )
    return (a1 + 32) & -(__int64)(a1 != 0);
  else
    return 0LL;
}
