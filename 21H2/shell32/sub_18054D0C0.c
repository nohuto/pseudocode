/*
 * XREFs of sub_18054D0C0 @ 0x18054D0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054D0C0(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *(_DWORD *)(a1 + 28);
  if ( v3 >= GetMenuItemCount(*(HMENU *)(*(_QWORD *)(a1 + 32) + 88LL)) )
    return 1LL;
  *(_DWORD *)(a1 + 28) = v3;
  return 0LL;
}
