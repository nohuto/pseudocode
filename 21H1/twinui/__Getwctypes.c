/*
 * XREFs of __Getwctypes @ 0x1012766C
 * Callers:
 *     ?do_is@?$ctype@G@std@@MBEPBGPBG0PAF@Z @ 0x10255E00 (-do_is@-$ctype@G@std@@MBEPBGPBG0PAF@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__cdecl _Getwctypes(
        const wchar_t *lpSrcStr,
        const wchar_t *a2,
        __int16 *lpCharType,
        const _Ctypevec *a4)
{
  GetStringTypeW(1u, (LPCWCH)lpSrcStr, a2 - lpSrcStr, (LPWORD)lpCharType);
  return a2;
}
