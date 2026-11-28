/*
 * XREFs of sub_180456B80 @ 0x180456B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003FA8 @ 0x180003FA8 (sub_180003FA8.c)
 *     sub_180006954 @ 0x180006954 (sub_180006954.c)
 */

__int64 __fastcall sub_180456B80(_DWORD *a1, unsigned int a2, __int64 a3, int *a4)
{
  int v6; // eax
  __int64 v7; // rsi

  if ( a1[10] == a2 && *a4 == a1[15] )
  {
    v6 = a1[14];
    v7 = (__int64)(a1 - 4);
  }
  else
  {
    v7 = (__int64)(a1 - 4);
    a1[15] = *a4;
    a1[10] = a2;
    v6 = sub_180006954((__int64)(a1 - 4), a2, a4, 0LL);
    a1[14] = v6;
  }
  *a4 = v6;
  if ( !a1[31] )
    sub_180003FA8(v7, v6);
  return 0LL;
}
