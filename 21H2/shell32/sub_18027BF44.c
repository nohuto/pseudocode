/*
 * XREFs of sub_18027BF44 @ 0x18027BF44
 * Callers:
 *     sub_18027C00C @ 0x18027C00C (sub_18027C00C.c)
 * Callees:
 *     sub_18005B0C4 @ 0x18005B0C4 (sub_18005B0C4.c)
 *     sub_18006B9CC @ 0x18006B9CC (sub_18006B9CC.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 */

__int64 __fastcall sub_18027BF44(__int64 a1, __int64 a2)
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
  sub_18006B9CC((volatile signed __int32 **)(a1 + 304));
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
