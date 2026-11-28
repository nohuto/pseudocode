/*
 * XREFs of sub_18014F090 @ 0x18014F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014F090(__int64 a1, _QWORD *a2)
{
  if ( *a2 == 0x5BDC202FD7B7431DLL && a2[1] == 0x96B46A98A11843B1uLL )
    return (a1 + 16) & -(__int64)(a1 != 0);
  else
    return 0LL;
}
