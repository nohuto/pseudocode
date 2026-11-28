/*
 * XREFs of sub_18058F3A0 @ 0x18058F3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058F3A0(_DWORD *a1, _DWORD *a2)
{
  char v2; // al

  v2 = *((_BYTE *)a1 + 28);
  if ( v2 == *((_BYTE *)a2 + 28) )
    return sub_180151BD0(a1, a2);
  else
    return v2 != 0 ? -1 : 1;
}
