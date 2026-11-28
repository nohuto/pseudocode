/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ @ 0x1019BBCA
 * Callers:
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x1019B8A7 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1 (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 */

wil::details *wil::details::LogStringPrintf(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  wil::details *v4; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-4h]
  char *savedregs; // [esp+4h] [ebp+0h]

  v4 = this;
  StringCchVPrintfW(a3, (unsigned int)&a4, v6, savedregs);
  if ( a2 != (unsigned __int16 *)this )
    return (wil::details *)((char *)this + 2 * wcslen((const unsigned __int16 *)this));
  return v4;
}
