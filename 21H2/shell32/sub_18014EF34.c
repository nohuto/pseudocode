/*
 * XREFs of sub_18014EF34 @ 0x18014EF34
 * Callers:
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     sub_180148C08 @ 0x180148C08 (sub_180148C08.c)
 *     sub_18014EBBC @ 0x18014EBBC (sub_18014EBBC.c)
 */

__int64 __fastcall sub_18014EF34(__int64 a1, __int64 a2)
{
  _WORD *v3; // rax
  _WORD *v4; // rdx
  __int64 v5; // r11
  _WORD *v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18014EBBC();
  if ( v3 != v4 )
  {
    do
    {
      v6 = (_WORD *)(v5 - 2);
      if ( *(_WORD *)(v5 - 2) == 92 )
        break;
      if ( *v6 == 47 )
        break;
      v5 -= 2LL;
    }
    while ( v3 != v6 );
  }
  v8[0] = v5;
  v8[1] = ((__int64)v4 - v5) >> 1;
  sub_180148C08(a2, v8);
  return a2;
}
