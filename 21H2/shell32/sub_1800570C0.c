/*
 * XREFs of sub_1800570C0 @ 0x1800570C0
 * Callers:
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 * Callees:
 *     sub_180057144 @ 0x180057144 (sub_180057144.c)
 *     sub_18038C51C @ 0x18038C51C (sub_18038C51C.c)
 */

__int64 __fastcall sub_1800570C0(__int64 a1, unsigned int a2, _QWORD *a3, int *a4)
{
  _QWORD *v5; // rsi
  int v7; // edi
  int v9; // ebx
  unsigned int v11; // r15d
  int v12; // ebp

  v5 = a3;
  v7 = 0;
  if ( !a2 || a2 == 1 && (!a3 || !*a3 || !*(_WORD *)*a3) )
  {
    v9 = 0;
    if ( (*a4 & 0x100000) != 0 && !(unsigned __int8)sub_180057144() )
      v9 = 0x100000;
    goto LABEL_7;
  }
  v9 = *a4;
  v11 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      v12 = *a4;
      if ( (*a4 & 0x1000000) == 0 )
        break;
      v7 = sub_18038C51C(a1, *v5);
      if ( v7 >= 0 )
        goto LABEL_19;
LABEL_20:
      ++v11;
      ++v5;
      if ( v11 >= a2 )
      {
        if ( v7 < 0 )
          return (unsigned int)v7;
        goto LABEL_7;
      }
    }
    v7 = 0;
LABEL_19:
    v9 &= v12 & 0xB0040000;
    goto LABEL_20;
  }
LABEL_7:
  *a4 = v9;
  return (unsigned int)v7;
}
