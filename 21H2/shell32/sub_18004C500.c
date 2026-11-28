/*
 * XREFs of sub_18004C500 @ 0x18004C500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C500(__int64 a1)
{
  unsigned int v1; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 28) && !*(_DWORD *)(a1 + 24) )
    return 1LL;
  LOBYTE(v1) = *(_DWORD *)(a1 + 24) == 0;
  return sub_18010F210(*(_QWORD *)(a1 + 16), v1);
}
