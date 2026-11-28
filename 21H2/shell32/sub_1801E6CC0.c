/*
 * XREFs of sub_1801E6CC0 @ 0x1801E6CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1801E6CC0(__int64 a1, HWND a2, __int64 a3, tagRECT *a4)
{
  if ( *(_DWORD *)(a1 + 136) <= 1u )
    return sub_18042AB00();
  else
    return GetClientRect(a2, a4);
}
