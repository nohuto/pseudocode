/*
 * XREFs of sub_180388CB8 @ 0x180388CB8
 * Callers:
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 *     sub_180388D88 @ 0x180388D88 (sub_180388D88.c)
 * Callees:
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 *     sub_18038808C @ 0x18038808C (sub_18038808C.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 */

__int64 __fastcall sub_180388CB8(__int64 a1, __int64 a2, int a3, unsigned __int16 **a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  __int16 v13; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = sub_18038808C(a2);
  if ( v8 >= 0 )
  {
    v9 = 0;
    do
    {
      if ( (int)sub_1803878B0(a1, a2, v9, &v11, &v13, (__int64 *)&pv, 0LL) < 0 )
        break;
      if ( v11 != a3 )
        v8 = sub_180388A50(a1, (unsigned __int16 *)pv, v11, v13, a4);
      CoTaskMemFree(pv);
      ++v9;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
