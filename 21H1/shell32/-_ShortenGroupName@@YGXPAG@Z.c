/*
 * XREFs of ?_ShortenGroupName@@YGXPAG@Z @ 0x69C70C65
 * Callers:
 *     ?FileName_MakeLegal@@YGXPAG@Z @ 0x69C6F1F4 (-FileName_MakeLegal@@YGXPAG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall _ShortenGroupName(WCHAR *this)
{
  LPWSTR v2; // eax
  WCHAR v3; // cx
  WCHAR v4; // dx

  v2 = this;
  v3 = *this;
  if ( v3 )
  {
    v4 = v3;
    do
    {
      if ( v4 == 32 )
        *v2 = 95;
      v2 = CharNextW(v2);
      if ( (int)(((char *)v2 - (char *)this) & 0xFFFFFFFE) >= 16 )
        break;
      v4 = *v2;
    }
    while ( *v2 );
  }
  *v2 = 0;
}
