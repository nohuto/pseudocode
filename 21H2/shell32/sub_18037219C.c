/*
 * XREFs of sub_18037219C @ 0x18037219C
 * Callers:
 *     sub_180371CB0 @ 0x180371CB0 (sub_180371CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180371E70 @ 0x180371E70 (sub_180371E70.c)
 */

__int64 __fastcall sub_18037219C(__int64 a1, int a2, char a3, _WORD **a4, _WORD **a5, HWND a6, IUnknown *punk)
{
  _WORD *v7; // r9
  int v8; // r8d
  __int64 result; // rax
  _WORD *v10; // r9
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF

  v7 = *a4;
  v8 = a3 & 4;
  result = 0LL;
  if ( v7 && *v7 )
  {
    result = sub_180371E70(a1, a2, 1, (__int64)v7, a6, punk, &v11);
    if ( (int)result >= 0 && (_DWORD)v11 != 1 && (_DWORD)v11 != 6 )
      return 2147500037LL;
  }
  else
  {
    v10 = *a5;
    if ( *a5 )
    {
      if ( *v10 )
      {
        if ( !v8 )
          return 2147500037LL;
        result = sub_180371E70(a1, a2, 3, (__int64)v10, a6, punk, 0LL);
        if ( (int)result >= 0 )
          return 2147500037LL;
      }
    }
  }
  return result;
}
