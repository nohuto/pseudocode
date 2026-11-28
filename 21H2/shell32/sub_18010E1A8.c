/*
 * XREFs of sub_18010E1A8 @ 0x18010E1A8
 * Callers:
 *     sub_1800F1D80 @ 0x1800F1D80 (sub_1800F1D80.c)
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010E1A8(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 312) && (*(_BYTE *)(a1 + 288) & 1) != 0 && (a2 & 4) == 0 )
    return 2147500037LL;
  if ( *(_DWORD *)(a1 + 436) || *(_DWORD *)(a1 + 416) || *(_DWORD *)(a1 + 492) )
    return 2147942570LL;
  return result;
}
