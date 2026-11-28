/*
 * XREFs of sub_18053DC90 @ 0x18053DC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18053DAE4 @ 0x18053DAE4 (sub_18053DAE4.c)
 *     sub_18053DF40 @ 0x18053DF40 (sub_18053DF40.c)
 *     sub_18053DFA0 @ 0x18053DFA0 (sub_18053DFA0.c)
 */

__int64 __fastcall sub_18053DC90(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  LPVOID v5; // rcx
  __int64 v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x48uLL);
  if ( v5 )
    v6 = sub_18053DAE4(
           (__int64)v5,
           (__int128 *)(a1 + 12),
           0,
           *(_DWORD *)(a1 + 28),
           *(_DWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 64));
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_18053DF40(v6, a1 + 12, a2);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(v6 + 36) = *(_DWORD *)(a1 + 36);
      *(_QWORD *)(v6 + 56) = a1;
      ++*(_DWORD *)(a1 + 8);
    }
    sub_18053DFA0(v6);
  }
  return (unsigned int)v4;
}
