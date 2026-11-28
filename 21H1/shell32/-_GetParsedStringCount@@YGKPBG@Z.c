/*
 * XREFs of ?_GetParsedStringCount@@YGKPBG@Z @ 0x69A4CD9B
 * Callers:
 *     ?_InitPropVariantFromParsedString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x69A4DA13 (-_InitPropVariantFromParsedString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall _GetParsedStringCount(const WCHAR *this)
{
  const WCHAR *v1; // eax
  int i; // esi
  PWSTR v3; // eax

  v1 = this;
  for ( i = 0; v1; v1 = v3 + 1 )
  {
    v3 = StrChrW(v1, 0x3Bu);
    if ( !v3 )
      break;
    ++i;
  }
  return i + 1;
}
