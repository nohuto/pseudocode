/*
 * XREFs of ?_AddFileExtsForCLSID@CBurnAudioCDExtension@@AAEXABU_GUID@@@Z @ 0x69A2BA82
 * Callers:
 *     ?_AddAllExts@CBurnAudioCDExtension@@AAEXXZ @ 0x69A2B8C7 (-_AddAllExts@CBurnAudioCDExtension@@AAEXXZ.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AAEKPAUIDataObject@@ABU_GUID@@@Z @ 0x69A2D1B0 (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AAEKPAUIDataObject@@ABU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddFileExtsForKey@CBurnAudioCDExtension@@AAEXPBG@Z @ 0x69A2BAEC (-_AddFileExtsForKey@CBurnAudioCDExtension@@AAEXPBG@Z.c)
 */

void __thiscall CBurnAudioCDExtension::_AddFileExtsForCLSID(CBurnAudioCDExtension *this, const struct _GUID *a2)
{
  size_t v3; // [esp-Ch] [ebp-278h]
  const WCHAR *v4; // [esp+0h] [ebp-26Ch]
  WCHAR pszPathOut[260]; // [esp+8h] [ebp-264h] BYREF
  WCHAR pszPathIn[42]; // [esp+210h] [ebp-5Ch] BYREF

  pszPathIn[0] = 0;
  SHStringFromGUIDW(a2, pszPathIn, 39);
  HIDWORD(v3) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers";
  LODWORD(v3) = 260;
  if ( PathCchCombine(pszPathOut, v3, pszPathIn, v4) >= 0 )
    CBurnAudioCDExtension::_AddFileExtsForKey(this, pszPathOut);
}
