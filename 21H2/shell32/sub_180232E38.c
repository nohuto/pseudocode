/*
 * XREFs of sub_180232E38 @ 0x180232E38
 * Callers:
 *     sub_18023A874 @ 0x18023A874 (sub_18023A874.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180232EA8 @ 0x180232EA8 (sub_180232EA8.c)
 */

__int64 __fastcall sub_180232E38(__int64 a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = sub_180086AE0(a1, (__int64)a2, a2, a3, v8, (char **)&pv);
  if ( v6 >= 0 )
  {
    v6 = sub_180232EA8(a1, pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
