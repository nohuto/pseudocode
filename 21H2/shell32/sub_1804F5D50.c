/*
 * XREFs of sub_1804F5D50 @ 0x1804F5D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804F5D50(__int64 a1, int a2)
{
  int v3; // ebx
  __int16 *v4; // rax
  __int16 *v5; // rax
  _WORD pvParam[264]; // [rsp+20h] [rbp-438h] BYREF
  _WORD v8[264]; // [rsp+230h] [rbp-228h] BYREF

  v3 = -2147467259;
  if ( (int)sub_180037400(v8) >= 0 )
  {
    if ( (v8[0] != 0) == (a2 != 0) )
    {
      return 1;
    }
    else
    {
      memset(pvParam, 0, 0x208uLL);
      if ( !a2 )
        return (unsigned int)sub_1800373C8(pvParam, 3u);
      v4 = sub_180037090();
      if ( PathFileExistsW((LPCWSTR)v4) )
      {
        v5 = sub_180037090();
        v3 = sub_180092E30(pvParam, 260LL, (__int64)v5);
      }
      else
      {
        v3 = -2147024894;
      }
      if ( v3 >= 0 )
        return (unsigned int)sub_1800373C8(pvParam, 3u);
    }
  }
  return (unsigned int)v3;
}
