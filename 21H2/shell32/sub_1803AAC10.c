/*
 * XREFs of sub_1803AAC10 @ 0x1803AAC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AA99C @ 0x1803AA99C (sub_1803AA99C.c)
 */

__int64 __fastcall sub_1803AAC10(__int64 a1, __int64 a2, char a3, void **ppv)
{
  *ppv = 0LL;
  if ( (a3 & 0x60) == 0x60 )
    return sub_1803AA99C(a3, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 104), (__int64)ppv, ppv);
  else
    return 1LL;
}
