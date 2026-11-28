/*
 * XREFs of ?_IsValidKey@@YGHPAUHKEY__@@PBG1@Z @ 0x69B9D2B5
 * Callers:
 *     ?_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9D879 (-_RegIsRestricted@CRegTreeOptions@@IAEHPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge _IsValidKey@<al>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *pszValue,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  bool v5; // zf
  DWORD pdwType; // [esp+4h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+8h] [ebp-210h] BYREF
  _DWORD pvData[130]; // [esp+Ch] [ebp-20Ch] BYREF

  pcbData = 520;
  if ( SHGetValueW(a2, a1, pszValue, &pdwType, pvData, &pcbData) )
    return 0;
  if ( pdwType == 4 )
    v5 = pvData[0] == 0;
  else
    v5 = LOWORD(pvData[0]) == 0;
  return !v5;
}
