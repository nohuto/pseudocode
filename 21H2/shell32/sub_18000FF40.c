/*
 * XREFs of sub_18000FF40 @ 0x18000FF40
 * Callers:
 *     sub_180158B90 @ 0x180158B90 (sub_180158B90.c)
 * Callees:
 *     sub_180010028 @ 0x180010028 (sub_180010028.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000FF40(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v10; // ebp
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF

  v10 = 1;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( (int)sub_18004A644(a2, 10LL, &pv) < 0 )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    v10 = sub_180010028(a1 - 16, pv, 0LL, a3, a4, a5, a6, a7);
    CoTaskMemFree(pv);
  }
  return v10;
}
