/*
 * XREFs of sub_18014F628 @ 0x18014F628
 * Callers:
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     sub_180148C08 @ 0x180148C08 (sub_180148C08.c)
 *     sub_18014EBBC @ 0x18014EBBC (sub_18014EBBC.c)
 */

__int64 __fastcall sub_18014F628(__int64 a1, __int64 a2)
{
  _WORD *v3; // rax
  _WORD *v4; // rdx
  __int64 v5; // rcx
  _WORD *v6; // r8
  _WORD *v7; // r8
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_18014EBBC();
  if ( v3 != v4 )
  {
    do
    {
      v6 = v4 - 1;
      if ( *(v4 - 1) == 92 )
        break;
      if ( *v6 == 47 )
        break;
      --v4;
    }
    while ( v3 != v6 );
    if ( v3 != v4 )
    {
      do
      {
        v7 = v4 - 1;
        if ( *(v4 - 1) != 92 && *v7 != 47 )
          break;
        --v4;
      }
      while ( v3 != v7 );
    }
  }
  v9[0] = v5;
  v9[1] = ((__int64)v4 - v5) >> 1;
  sub_180148C08(a2, v9);
  return a2;
}
