/*
 * XREFs of ?Printf@ShStrW@@QAAJPBGZZ @ 0x69CB2EA3
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 */

int ShStrW::Printf(ShStrW *this, unsigned __int16 *a2, ...)
{
  unsigned int v2; // edi
  int result; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-Ch]
  char *v5; // [esp+4h] [ebp-8h]
  va_list va; // [esp+1Ch] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = 65;
  do
  {
    v2 *= 2;
    result = ShStrW::SetSize(this, v2);
    if ( result >= 0 )
      result = StringCchVPrintfW(a2, (unsigned int)va, v4, v5);
  }
  while ( result == -2147024774 );
  return result;
}
