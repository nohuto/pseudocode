/*
 * XREFs of sub_180146C7C @ 0x180146C7C
 * Callers:
 *     sub_180146BB4 @ 0x180146BB4 (sub_180146BB4.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180146C7C(__int64 a1, _WORD *a2, char a3)
{
  _WORD *v3; // r11
  _WORD *v4; // r9
  _WORD *v5; // r10
  _WORD *v6; // rax

  v3 = *(_WORD **)(a1 + 112);
  v4 = &v3[52 * *(_QWORD *)(a1 + 128)];
  while ( 1 )
  {
    v5 = a2;
    v6 = *(_WORD **)(a1 + 112);
    if ( v3 == v4 )
    {
LABEL_5:
      v6 = 0LL;
    }
    else
    {
      while ( *v6 != *a2 )
      {
        v6 += 52;
        if ( v6 == v4 )
          goto LABEL_5;
      }
    }
    if ( (v6 != 0LL) == a3 )
      return a2;
    a2 += 8;
    if ( !*((_QWORD *)v5 + 3) )
      return 0LL;
  }
}
