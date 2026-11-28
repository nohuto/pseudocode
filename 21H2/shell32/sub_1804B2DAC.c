/*
 * XREFs of sub_1804B2DAC @ 0x1804B2DAC
 * Callers:
 *     sub_1804B2D60 @ 0x1804B2D60 (sub_1804B2D60.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 */

__int64 __fastcall sub_1804B2DAC(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // rax
  int v6; // ecx
  int Src; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-38h]
  size_t v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF

  v11 = a2;
  result = sub_180230CAC(a1, (__int64)&v11, 8u, 0LL, Src, &v10, 4);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147319765 )
    {
      v6 = 0;
      v10 = 0;
      result = 0LL;
    }
    else
    {
      v6 = v10;
    }
  }
  else
  {
    v6 = ++v10;
  }
  if ( (int)result >= 0 )
  {
    *a3 = v6;
    LODWORD(v9) = 4;
    return sub_180044E20(a1, 0, (unsigned __int8 *)&v11, 8u, &v10, 4, v8, v9);
  }
  return result;
}
