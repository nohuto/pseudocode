/*
 * XREFs of sub_180367F20 @ 0x180367F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803662E4 @ 0x1803662E4 (sub_1803662E4.c)
 */

__int64 __fastcall sub_180367F20(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // edi
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a4;
  result = 0LL;
  v6 = 0;
  if ( a2 )
  {
    while ( (int)result >= 0 )
    {
      result = sub_1803662E4(a1 - 48, *a3, *a4, &v11);
      if ( (int)result >= 0 )
        v4 &= v11;
      ++v6;
      ++a3;
      if ( v6 >= a2 )
      {
        if ( (int)result < 0 )
          return result;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v4;
  }
  return result;
}
