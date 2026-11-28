/*
 * XREFs of sub_180500044 @ 0x180500044
 * Callers:
 *     sub_1804FF270 @ 0x1804FF270 (sub_1804FF270.c)
 * Callees:
 *     sub_1804FF8B4 @ 0x1804FF8B4 (sub_1804FF8B4.c)
 */

__int64 __fastcall sub_180500044(__int64 a1, IPropertyBag *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 v6; // rsi
  int v7; // [rsp+20h] [rbp-18h]

  result = 0LL;
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    v6 = 1048LL * v4;
    result = sub_1804FF8B4(a2, 1, v4, (WCHAR *)(v6 + a1 + 16), v7, (int *)(v6 + a1 + 536));
    if ( (int)result >= 0 )
      result = sub_1804FF8B4(a2, 0, v4, (WCHAR *)(v6 + a1 + 540), v7, (int *)(v6 + a1 + 1060));
    ++v4;
  }
  while ( (int)result >= 0 );
  return result;
}
