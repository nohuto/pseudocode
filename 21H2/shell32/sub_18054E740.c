/*
 * XREFs of sub_18054E740 @ 0x18054E740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054E828 @ 0x18054E828 (sub_18054E828.c)
 */

__int64 __fastcall sub_18054E740(__int64 a1, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *(_DWORD *)(a1 + 24);
  if ( v3 >= (unsigned int)sub_18054E828(*(_QWORD *)(a1 + 16)) )
    return 1LL;
  *(_DWORD *)(a1 + 24) = v3;
  return 0LL;
}
