/*
 * XREFs of __Towlower @ 0x1012768D
 * Callers:
 *     ?do_tolower@?$ctype@G@std@@MBEGG@Z @ 0x10256620 (-do_tolower@-$ctype@G@std@@MBEGG@Z.c)
 *     ?do_tolower@?$ctype@G@std@@MBEPBGPAGPBG@Z @ 0x10256640 (-do_tolower@-$ctype@G@std@@MBEPBGPAGPBG@Z.c)
 * Callees:
 *     __GetLocaleHandleByType @ 0x101278DA (__GetLocaleHandleByType.c)
 *     ___crtLCMapStringW_Stub @ 0x10127930 (___crtLCMapStringW_Stub.c)
 */

wchar_t __cdecl _Towlower(wchar_t a1, const _Ctypevec *a2)
{
  const _Ctypevec *v2; // esi
  int LocaleHandleByType; // eax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t v7; // [esp+4h] [ebp-4h] BYREF

  v2 = a2;
  v7 = a1;
  LocaleHandleByType = _GetLocaleHandleByType(a2);
  if ( a1 == 0xFFFF )
    return v7;
  if ( LocaleHandleByType || a1 >= 0x100u )
  {
    v5 = __crtLCMapStringW_Stub(LocaleHandleByType, 256, &a1, 1, &v7, 1, v2->_Table);
    v4 = a1;
    if ( !v5 )
      return v4;
    return v7;
  }
  if ( (unsigned __int16)(a1 - 65) > 0x19u )
    return v7;
  return a1 + 32;
}
