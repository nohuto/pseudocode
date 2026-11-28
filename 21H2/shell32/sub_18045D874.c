/*
 * XREFs of sub_18045D874 @ 0x18045D874
 * Callers:
 *     sub_1800F9740 @ 0x1800F9740 (sub_1800F9740.c)
 *     sub_1800F989C @ 0x1800F989C (sub_1800F989C.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1800FA634 @ 0x1800FA634 (sub_1800FA634.c)
 */

__int64 __fastcall sub_18045D874(__int64 a1, __int64 a2)
{
  HICON v4; // rcx

  v4 = *(HICON *)(a2 + 40);
  if ( v4 )
  {
    DestroyIcon(v4);
    *(_QWORD *)(a2 + 40) = 0LL;
  }
  sub_180048740((volatile __int64 *)a2, 0LL);
  sub_180048740((volatile __int64 *)(a2 + 8), 0LL);
  sub_180048740((volatile __int64 *)(a2 + 16), 0LL);
  return sub_1800FA634(a1, 0LL, 6u, *(int *)(a2 + 32), *(_QWORD *)(a2 + 24));
}
