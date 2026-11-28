/*
 * XREFs of sub_180134838 @ 0x180134838
 * Callers:
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 * Callees:
 *     sub_180083C1C @ 0x180083C1C (sub_180083C1C.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18044DAA8 @ 0x18044DAA8 (sub_18044DAA8.c)
 */

__int64 __fastcall sub_180134838(__int64 a1)
{
  int v2; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180083C1C(*(_QWORD *)a1 + 216LL);
  if ( v2 < 0 )
  {
    v3 = 2619;
LABEL_3:
    sub_1800D1940((int)retaddr, v3, (int)"shell\\shell32\\listviewhost.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = sub_1800D0460(*(_QWORD *)a1 + 216LL, 0LL);
  if ( v2 < 0 )
  {
    v3 = 2620;
    goto LABEL_3;
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 1032LL) & 1) == 0 )
  {
    v2 = sub_18044DAA8();
    if ( v2 < 0 )
    {
      v3 = 2628;
      goto LABEL_3;
    }
  }
  return 0LL;
}
