/*
 * XREFs of sub_180446A28 @ 0x180446A28
 * Callers:
 *     sub_180446700 @ 0x180446700 (sub_180446700.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804464D8 @ 0x1804464D8 (sub_1804464D8.c)
 *     sub_180446538 @ 0x180446538 (sub_180446538.c)
 */

_QWORD *__fastcall sub_180446A28(__int64 a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // rbx
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  _QWORD *v5; // [rsp+50h] [rbp+18h]

  result = (_QWORD *)sub_18007A610(a1, &v4);
  if ( (int)result >= 0 )
  {
    result = sub_1800B8AC0(0x20uLL);
    v5 = result;
    v3 = result;
    if ( result )
    {
      *(_OWORD *)result = 0LL;
      *((_OWORD *)result + 1) = 0LL;
      result[2] = 0LL;
      result[3] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      result = (_QWORD *)sub_180446538(
                           v3,
                           v4,
                           *(_DWORD *)(a1 + 240),
                           *(const WCHAR **)(a1 + 248),
                           *(PCWSTR *)(a1 + 256));
      if ( (int)result < 0 )
        return sub_1804464D8(v3);
    }
  }
  return result;
}
