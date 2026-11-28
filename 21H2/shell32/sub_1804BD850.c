/*
 * XREFs of sub_1804BD850 @ 0x1804BD850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 */

__int64 __fastcall sub_1804BD850(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v4 = sub_180086AE0(a1, a2, a3, (unsigned int)a2, v6, (char **)&pv);
  if ( v4 >= 0 )
  {
    v4 = sub_180208020((__int64 *)(a1 + 24), (__int64)pv, 0LL);
    if ( v4 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
