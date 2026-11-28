/*
 * XREFs of ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x18006D790
 * Callers:
 *     UrlUnescapeA @ 0x18006D5E0 (UrlUnescapeA.c)
 *     PathCommonPrefixA @ 0x1800FBDE0 (PathCommonPrefixA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNA(char *a1, __int64 a2, const char *a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  char v7; // al
  char *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( !a2 )
      return v4;
LABEL_16:
    *a1 = 0;
    return v4;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( a2 )
  {
    v5 = a4 - a2;
    v6 = a3 - a1;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = a1[v6];
      if ( !v7 )
        break;
      *a1++ = v7;
      --a2;
    }
    while ( a2 );
  }
  v8 = a1 - 1;
  if ( a2 )
    v8 = a1;
  v4 = a2 == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
