/*
 * XREFs of ?IsIconHeaderProperty@@YGHPBG@Z @ 0x69C9300D
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsIconHeaderProperty(const WCHAR *this)
{
  const WCHAR *v1; // esi
  int v2; // eax
  int v3; // ecx
  _WORD *v4; // edx

  v1 = this;
  v2 = StrCmpNICW(L"CLSID\\{", this, 7);
  v3 = 0;
  if ( !v2 )
  {
    v4 = v1 + 1;
    while ( *v1++ )
      ;
    if ( (unsigned int)(v1 - v4) > 0x2E )
      return 1;
  }
  return v3;
}
