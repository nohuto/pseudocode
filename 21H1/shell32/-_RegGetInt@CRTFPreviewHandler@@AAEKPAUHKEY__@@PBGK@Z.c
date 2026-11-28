/*
 * XREFs of ?_RegGetInt@CRTFPreviewHandler@@AAEKPAUHKEY__@@PBGK@Z @ 0x69B2E6BE
 * Callers:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z @ 0x69B2E3A1 (-_GetNotepadFont@CRTFPreviewHandler@@AAEJPAPAUHFONT__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CRTFPreviewHandler::_RegGetInt(
        CRTFPreviewHandler *this,
        HKEY hKey,
        LPCWSTR lpValueName,
        unsigned int a4)
{
  unsigned int result; // eax
  BYTE Data[4]; // [esp+4h] [ebp-10h] BYREF
  DWORD cbData; // [esp+8h] [ebp-Ch] BYREF
  DWORD Type; // [esp+Ch] [ebp-8h] BYREF

  cbData = 4;
  Type = 4;
  if ( RegQueryValueExW(hKey, lpValueName, 0, &Type, Data, &cbData) )
    return a4;
  result = *(_DWORD *)Data;
  if ( Type != 4 )
    return a4;
  return result;
}
