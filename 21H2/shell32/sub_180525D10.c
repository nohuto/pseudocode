/*
 * XREFs of sub_180525D10 @ 0x180525D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_18052622C @ 0x18052622C (sub_18052622C.c)
 */

__int64 __fastcall sub_180525D10(__int64 a1, __int64 a2)
{
  int v4; // ebx
  LPVOID *v5; // rsi
  __int64 v6; // rax
  char *v7; // rcx
  int v8; // r8d
  int v9; // edx

  if ( *(_BYTE *)(a1 + 44) )
  {
    v4 = 0;
    v5 = (LPVOID *)(a1 + 168);
    if ( a2 )
    {
      if ( !*v5 )
        goto LABEL_8;
      v6 = a2;
      v7 = (char *)*v5 - a2;
      do
      {
        v8 = *(unsigned __int16 *)&v7[v6];
        v9 = *(unsigned __int16 *)v6 - v8;
        if ( v9 )
          break;
        v6 += 2LL;
      }
      while ( v8 );
      if ( v9 )
      {
LABEL_8:
        sub_180055200((__int64)v5);
        v4 = sub_1800C69B8(v5, a2, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && *(_QWORD *)(a1 + 104) )
          return (unsigned int)sub_18052622C(a1);
      }
    }
    else
    {
      sub_180055200(a1 + 168);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
