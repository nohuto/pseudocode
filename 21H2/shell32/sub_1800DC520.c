/*
 * XREFs of sub_1800DC520 @ 0x1800DC520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DC5B4 @ 0x1800DC5B4 (sub_1800DC5B4.c)
 *     sub_1800DC640 @ 0x1800DC640 (sub_1800DC640.c)
 */

__int64 __fastcall sub_1800DC520(__int64 a1, const IID *a2, void **a3)
{
  void *v3; // rcx
  int v6; // ebx
  signed __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = that;
  if ( that )
    return (unsigned int)QISearch(v3, &stru_1805C6CB0, a2, a3);
  v6 = sub_1800DC5B4(&v8);
  if ( v6 >= 0 && _InterlockedCompareExchange64((volatile signed __int64 *)&that, v8, 0LL) )
    sub_1800DC640(v8);
  v3 = that;
  if ( that )
    return (unsigned int)QISearch(v3, &stru_1805C6CB0, a2, a3);
  else
    *a3 = 0LL;
  return (unsigned int)v6;
}
