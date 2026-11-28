/*
 * XREFs of sub_1802BA3D0 @ 0x1802BA3D0
 * Callers:
 *     sub_180343C50 @ 0x180343C50 (sub_180343C50.c)
 *     sub_18047B580 @ 0x18047B580 (sub_18047B580.c)
 * Callees:
 *     sub_1802563D0 @ 0x1802563D0 (sub_1802563D0.c)
 *     sub_1802B97F8 @ 0x1802B97F8 (sub_1802B97F8.c)
 *     sub_1802B9D40 @ 0x1802B9D40 (sub_1802B9D40.c)
 *     sub_1802B9F78 @ 0x1802B9F78 (sub_1802B9F78.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 */

__int64 __fastcall sub_1802BA3D0(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  __int64 result; // rax
  bool v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v4 = *(_WORD *)a2;
    if ( *(_WORD *)a2 == 15 || v4 == word_180700712 || v4 == word_180700728 )
    {
      result = 0LL;
      goto LABEL_18;
    }
    if ( v4 == word_180700756 )
    {
      if ( (unsigned int)EdpGetIsManaged(a1) )
      {
        UnDecorator::getZName(a1);
        return 0LL;
      }
      goto LABEL_19;
    }
    if ( v4 == word_180701BA0 )
    {
      result = sub_1802B97F8(a1, 0LL);
      goto LABEL_18;
    }
    if ( v4 == word_180700714 )
    {
      result = sub_1802B9D40(a1, 0LL);
      goto LABEL_18;
    }
    if ( v4 == word_18070072A )
    {
      result = sub_1802B9F78(a1, 0LL, &v6);
      if ( (int)result >= 0 )
      {
        if ( !v6 )
          return 0LL;
        goto LABEL_19;
      }
LABEL_18:
      if ( (_DWORD)result != 1 )
        return result;
    }
  }
LABEL_19:
  if ( (*(_BYTE *)(a2 + 24) & 4) == 0 || *(_WORD *)a2 != word_180700716 )
    return sub_1802563D0(a1, a2);
  result = sub_1802B9F78(a1, 0LL, &v6);
  if ( (int)result >= 0 )
    return v6;
  return result;
}
