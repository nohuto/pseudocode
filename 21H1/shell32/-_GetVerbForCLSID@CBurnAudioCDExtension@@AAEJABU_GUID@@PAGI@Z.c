/*
 * XREFs of ?_GetVerbForCLSID@CBurnAudioCDExtension@@AAEJABU_GUID@@PAGI@Z @ 0x69A30AB2
 * Callers:
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AAEJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIDataObject@@@Z @ 0x69A2E179 (-_DropOnHandler@CBurnAudioCDExtension@@AAEJABU_GUID@@W4EXTCOCREATEFLAGS@@PAUIDataObject@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CBurnAudioCDExtension::_GetVerbForCLSID(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        unsigned __int16 *pvData,
        unsigned int a4)
{
  HRESULT result; // eax
  size_t v5; // [esp-Ch] [ebp-270h]
  const WCHAR *v6; // [esp+0h] [ebp-264h]
  DWORD pcbData; // [esp+4h] [ebp-260h] BYREF
  WCHAR pszPathOut[260]; // [esp+8h] [ebp-25Ch] BYREF
  WCHAR pszPathIn[40]; // [esp+210h] [ebp-54h] BYREF

  pszPathIn[0] = 0;
  *pvData = 0;
  SHStringFromGUIDW(a2, pszPathIn, 39);
  HIDWORD(v5) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers";
  LODWORD(v5) = 260;
  result = PathCchCombine(pszPathOut, v5, pszPathIn, v6);
  if ( result >= 0 )
  {
    pcbData = 40;
    result = SHRegGetValueFromHKCUHKLM(pszPathOut, L"verb", 0xFFFF, 0, pvData, &pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
