/*
 * XREFs of sub_18038892C @ 0x18038892C
 * Callers:
 *     sub_180385510 @ 0x180385510 (sub_180385510.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180388D88 @ 0x180388D88 (sub_180388D88.c)
 */

__int64 __fastcall sub_18038892C(
        char **a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned __int16 *a6,
        _DWORD *a7,
        ITEMIDLIST **a8,
        ITEMIDLIST **a9)
{
  __int64 result; // rax
  ITEMIDLIST *v13; // rdx
  ITEMIDLIST **v14; // r9
  int v15; // [rsp+40h] [rbp-38h] BYREF

  result = sub_180385AE0(a1, a2, a6, a5 == 0, a4, &v15, a8);
  if ( (int)result >= 0 )
  {
    if ( v15 )
    {
      *a7 = a4 != 0 ? 0x20000 : 1;
      v13 = *a8;
      if ( a5 )
      {
        *a9 = v13;
        v14 = a8;
      }
      else
      {
        v14 = a9;
      }
      return sub_180388D88(a1, v13, a3, v14);
    }
    else
    {
      *a9 = 0LL;
    }
  }
  return result;
}
