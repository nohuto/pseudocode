/*
 * XREFs of sub_18040CB40 @ 0x18040CB40
 * Callers:
 *     sub_18015C660 @ 0x18015C660 (sub_18015C660.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     sub_18040CBB0 @ 0x18040CBB0 (sub_18040CBB0.c)
 */

__int64 __fastcall sub_18040CB40(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  _WORD *v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h]

  *a2 = 0LL;
  v4 = sub_18040CBB0(a1);
  if ( v4 >= 0 )
  {
    v5 = *(_WORD **)(a1 + 112);
    v6 = v8 + 9;
    if ( v5 )
      v6 += (unsigned int)sub_180094E58(v5, 0LL) + 2;
    *a2 = v6;
  }
  return (unsigned int)v4;
}
