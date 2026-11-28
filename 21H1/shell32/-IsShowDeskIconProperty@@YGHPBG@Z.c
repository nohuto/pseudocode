/*
 * XREFs of ?IsShowDeskIconProperty@@YGHPBG@Z @ 0x69C93044
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 *     ?Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69C93670 (-Write@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall IsShowDeskIconProperty(const WCHAR *this)
{
  const WCHAR *v1; // esi
  int v2; // edi
  unsigned int v3; // ecx
  const WCHAR *v4; // edx

  v1 = this;
  v2 = 0;
  if ( !StrCmpNIW(L"SP_1", this, wcslen(L"SP_0"))
    || !StrCmpNIW(L"SP_0", v1, wcslen(L"SP_0"))
    || !StrCmpNIW(L"POLI", v1, wcslen(L"SP_0")) )
  {
    v3 = wcslen(L"SP_0");
    v4 = v1 + 1;
    while ( *v1++ )
      ;
    if ( v3 + 38 <= v1 - v4 )
      return 1;
  }
  return v2;
}
