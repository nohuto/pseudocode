/*
 * XREFs of sub_1800F730C @ 0x1800F730C
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1800F730C(__int64 a1, const WCHAR *a2)
{
  unsigned __int64 v2; // r9
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v4 = sub_180086AE0(a1, (__int64)a2, a2, v2, v6, (char **)&pv);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 544), 0x7FFFFFFF, (__int64)pv) == -1 )
    {
      v4 = -2147024882;
      CoTaskMemFree(pv);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
