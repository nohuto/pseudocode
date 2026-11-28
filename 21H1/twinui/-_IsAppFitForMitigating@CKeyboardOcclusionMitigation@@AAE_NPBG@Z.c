/*
 * XREFs of ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AAE_NPBG@Z @ 0x10142025
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CKeyboardOcclusionMitigation::_IsAppFitForMitigating(
        CKeyboardOcclusionMitigation *this,
        wchar_t *String2)
{
  int v3; // esi
  int v4; // esi
  wchar_t *v5; // ecx
  wchar_t *v6; // edx
  size_t v9; // [esp-4h] [ebp-18h]
  wchar_t *String1; // [esp+Ch] [ebp-8h]
  wchar_t *v11; // [esp+10h] [ebp-4h]

  String1 = L"FoxitReader.exe";
  v11 = L"FoxitPhantomPDF.exe";
  v3 = 0;
  while ( __wcsicmp((&String1)[v3], String2) )
  {
    if ( (unsigned int)++v3 >= 2 )
    {
      if ( *((_DWORD *)this + 44) != 1 )
        return 1;
      v11 = L"NAVER.LINEwin8";
      v4 = 0;
      while ( 1 )
      {
        v5 = (&v11)[v4];
        v6 = v5 + 1;
        while ( *v5++ )
          ;
        LODWORD(v9) = v5 - v6;
        if ( !__wcsnicmp((&v11)[v4], String2, v9) )
          break;
        if ( ++v4 )
          return 1;
      }
      return 0;
    }
  }
  return 0;
}
