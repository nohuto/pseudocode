/*
 * XREFs of sub_18053CB10 @ 0x18053CB10
 * Callers:
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18020463C @ 0x18020463C (sub_18020463C.c)
 */

char __fastcall sub_18053CB10(ITEMIDLIST *Src, __int64 a2, __int64 a3)
{
  char v4; // bl
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = sub_18020463C(0LL, Src, a3, 0x1000000, (int *)&v8);
  if ( v5 >= 0 )
    return 1;
  if ( v5 != -2147467263 )
  {
    sub_180121B74((int)retaddr, 320, (int)"shell\\lib\\cnotifywndproc.cpp", v5);
    return v4;
  }
  LODWORD(v8) = 0x8000;
  if ( (int)sub_18008AEDC(Src, 0, 0LL, 0, (int *)&v8) >= 0 && (v8 & 0x8000) == 0 )
    return 1;
  return v4;
}
