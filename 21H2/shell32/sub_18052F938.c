/*
 * XREFs of sub_18052F938 @ 0x18052F938
 * Callers:
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 *     sub_18052F0E0 @ 0x18052F0E0 (sub_18052F0E0.c)
 * Callees:
 *     _o_qsort @ 0x1801154E4 (_o_qsort.c)
 */

__int64 __fastcall sub_18052F938(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rax
  __int64 i; // rdx

  v1 = 2;
  v2 = (_QWORD *)(a1 + 56);
  for ( i = 2LL; i >= 0; --i )
  {
    if ( *v2 )
      break;
    --v1;
    v2 -= 3;
  }
  if ( !*(_DWORD *)(a1 + 108) && v1 >= 0 )
  {
    o_qsort(a1 + 8, v1 + 1, 24LL, (__int64)sub_18052F9A0);
    *(_DWORD *)(a1 + 108) = 1;
  }
  return (unsigned int)v1;
}
