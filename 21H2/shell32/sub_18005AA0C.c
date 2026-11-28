/*
 * XREFs of sub_18005AA0C @ 0x18005AA0C
 * Callers:
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18009F8C4 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_1800A0610 @ 0x1800A0610 (sub_1800A0610.c)
 *     sub_1802488A4 @ 0x1802488A4 (sub_1802488A4.c)
 *     sub_18045CCD0 @ 0x18045CCD0 (sub_18045CCD0.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPWSTR __fastcall sub_18005AA0C(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v7; // rdx
  LPWSTR *v8; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v2), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v2 >= a1[1] )
        goto LABEL_7;
    }
    v5 = *(_QWORD *)(*a1 + 8 * v2);
  }
  else
  {
LABEL_7:
    v5 = 0LL;
  }
  if ( !v5 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v7 = a1[1];
    if ( v7 == a1[3] && (int)sub_180047CC0((__int64)a1, v7 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v8 = (LPWSTR *)(*a1 + 8 * a1[1]++);
      if ( v8 )
        *v8 = ppwsz;
      return ppwsz;
    }
  }
  return (LPWSTR)v5;
}
