/*
 * XREFs of sub_180246C80 @ 0x180246C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180241524 @ 0x180241524 (sub_180241524.c)
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 */

__int64 __fastcall sub_180246C80(__int64 a1, const IID *a2, void **a3)
{
  int v5; // ebx
  void *that; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = sub_180241524(&that);
  if ( v5 >= 0 )
  {
    v5 = QISearch(that, &stru_1805D0350, a2, a3);
    sub_180243D50((volatile signed __int32 *)that);
  }
  return (unsigned int)v5;
}
