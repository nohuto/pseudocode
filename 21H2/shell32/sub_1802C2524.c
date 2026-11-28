/*
 * XREFs of sub_1802C2524 @ 0x1802C2524
 * Callers:
 *     sub_1802BF910 @ 0x1802BF910 (sub_1802BF910.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1802BF6B4 @ 0x1802BF6B4 (sub_1802BF6B4.c)
 */

__int64 __fastcall sub_1802C2524(const WCHAR *a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = -2147483634;
  if ( !qword_180706C50 && !qword_180706C58 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    v2 = sub_180086AE0((__int64)a1, a2, a1, v3, v5, (char **)&qword_180706C50);
    if ( v2 >= 0 )
    {
      v2 = sub_1802BF6B4(&qword_180706C58);
      if ( v2 < 0 )
      {
        CoTaskMemFree(qword_180706C50);
        qword_180706C50 = 0LL;
      }
    }
  }
  return (unsigned int)v2;
}
