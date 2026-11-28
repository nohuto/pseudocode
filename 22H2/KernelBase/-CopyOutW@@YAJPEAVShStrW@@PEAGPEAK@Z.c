/*
 * XREFs of ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x1800210D0
 * Callers:
 *     PathCreateFromUrlW @ 0x180020DD0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x180020E90 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x180021560 (UrlGetPartW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180021A28 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlCreateFromPathW @ 0x180021EB0 (UrlCreateFromPathW.c)
 *     UrlEscapeW @ 0x180022500 (UrlEscapeW.c)
 *     UrlApplySchemeW @ 0x18006CA20 (UrlApplySchemeW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutW(struct ShStrW *a1, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // r9
  unsigned int v5; // r11d
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int16 v11; // ax
  __int64 result; // rax

  v3 = *((_QWORD *)a1 + 17);
  v5 = 0;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v3 + 2 * v6) );
  v7 = *a3;
  if ( (unsigned int)v7 > (unsigned int)v6 && a2 )
  {
    v8 = (unsigned int)v7;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v7 )
        *a2 = 0;
    }
    else
    {
      v9 = 2147483646LL - (unsigned int)v7;
      v10 = v3 - (_QWORD)a2;
      while ( v9 + v8 )
      {
        v11 = *(unsigned __int16 *)((char *)a2 + v10);
        if ( !v11 )
          break;
        *a2++ = v11;
        if ( !--v8 )
          goto LABEL_10;
      }
      if ( !v8 )
LABEL_10:
        --a2;
      *a2 = 0;
    }
  }
  else
  {
    v5 = -2147467261;
  }
  result = v5;
  *a3 = v6 + (v5 >> 31);
  return result;
}
