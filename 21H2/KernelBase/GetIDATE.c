/*
 * XREFs of GetIDATE @ 0x180014484
 * Callers:
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetIDATE(__int16 *a1)
{
  __int16 v1; // ax
  int v2; // r8d
  int v4; // edx
  __int16 v5; // dx
  __int16 v6; // ax

  v1 = *a1;
  v2 = 0;
  if ( !*a1 )
    return -1;
  while ( v1 != 100 )
  {
    switch ( v1 )
    {
      case 'M':
        return v2 != 0 ? 2 : 0;
      case 'y':
        v2 = 1;
        break;
      case '\'':
        if ( !*++a1 )
          return -1;
        v5 = *a1;
        do
        {
          v6 = v5;
          if ( v5 == 39 )
            break;
          v6 = *++a1;
          v5 = *a1;
        }
        while ( *a1 );
        if ( !v6 )
          return -1;
        break;
    }
    v1 = *++a1;
LABEL_7:
    if ( !v1 )
      return -1;
  }
  v4 = 0;
  do
  {
    ++a1;
    ++v4;
    v1 = *a1;
  }
  while ( *a1 == 100 );
  if ( v4 >= 3 )
    goto LABEL_7;
  return 1;
}
