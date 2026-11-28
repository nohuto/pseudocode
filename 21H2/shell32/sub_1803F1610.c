/*
 * XREFs of sub_1803F1610 @ 0x1803F1610
 * Callers:
 *     sub_1803F1050 @ 0x1803F1050 (sub_1803F1050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F127C @ 0x1803F127C (sub_1803F127C.c)
 *     sub_1803F1480 @ 0x1803F1480 (sub_1803F1480.c)
 *     sub_1803F16E4 @ 0x1803F16E4 (sub_1803F16E4.c)
 */

int __fastcall sub_1803F1610(__int64 a1, void *a2, int a3)
{
  int result; // eax
  int v7; // r8d
  _WORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[32]; // [rsp+40h] [rbp-68h] BYREF

  result = sub_1803F16E4((_DWORD)a2, a3, a3, 0, 0LL);
  if ( result >= 0 )
  {
    result = sub_1803F127C(a2, v9, 0x40u);
    if ( result >= 0 )
    {
      if ( v9[0] == 17742 )
      {
        result = sub_1803F16E4((_DWORD)a2, a3 + (unsigned int)v9[18], v7, 0, 0LL);
        if ( result >= 0 )
        {
          result = sub_1803F127C(a2, v8, 2u);
          if ( result >= 0 )
          {
            do
              result = sub_1803F1480(a1, a2, v8[0]);
            while ( !result );
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
