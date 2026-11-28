/*
 * XREFs of sub_1805A0930 @ 0x1805A0930
 * Callers:
 *     sub_1805A09F8 @ 0x1805A09F8 (sub_1805A09F8.c)
 * Callees:
 *     sub_18005B0C4 @ 0x18005B0C4 (sub_18005B0C4.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18059E7D0 @ 0x18059E7D0 (sub_18059E7D0.c)
 */

__int64 __fastcall sub_1805A0930(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  bool v9; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  sub_18005B0C4(a1 + 56, a2 + 56);
  sub_18059E7D0((volatile signed __int32 **)(a1 + 304));
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v6 = *(_QWORD *)(a1 + 304) + 8LL;
  if ( !*(_QWORD *)(a1 + 304) )
    v6 = v4;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 40;
  v7 = a1 + 8;
  v8 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !v8 )
      sub_180089370(v7);
  }
  else if ( v8 )
  {
    sub_18009A814(v7);
  }
  v9 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v9 )
    sub_18009A814(a2 + 8);
  return a1;
}
