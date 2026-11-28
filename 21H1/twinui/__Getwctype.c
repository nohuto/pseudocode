/*
 * XREFs of __Getwctype @ 0x1012764A
 * Callers:
 *     ?do_is@?$ctype@G@std@@MBE_NFG@Z @ 0x10255E20 (-do_is@-$ctype@G@std@@MBE_NFG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __cdecl _Getwctype(wchar_t a1, const _Ctypevec *a2)
{
  BOOL StringTypeW; // eax
  WORD CharType; // [esp+0h] [ebp-4h] BYREF

  StringTypeW = GetStringTypeW(1u, (LPCWCH)&a1, 1, &CharType);
  return StringTypeW ? CharType : 0;
}
