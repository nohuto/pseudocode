/*
 * XREFs of ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x1801B98D0
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800F5AF0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180014094 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801B9938 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 ShStrW::Printf(wchar_t **this, wchar_t *a2, ...)
{
  unsigned int v4; // edi
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = ShStrW::SetSize((ShStrW *)this, v4);
    if ( (int)result >= 0 )
      result = StringCchVPrintfW(this[17], *((unsigned int *)this + 36), a2, va);
  }
  while ( (_DWORD)result == -2147024774 );
  return result;
}
