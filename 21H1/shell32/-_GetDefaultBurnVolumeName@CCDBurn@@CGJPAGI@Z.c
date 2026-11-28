/*
 * XREFs of ?_GetDefaultBurnVolumeName@CCDBurn@@CGJPAGI@Z @ 0x69A2FA72
 * Callers:
 *     ?Burn@CCDBurn@@UAGJPAUHWND__@@@Z @ 0x69A286C0 (-Burn@CCDBurn@@UAGJPAUHWND__@@@Z.c)
 *     ?HasRecordableDrive@CCDBurn@@UAGJPAH@Z @ 0x69A2A030 (-HasRecordableDrive@CCDBurn@@UAGJPAH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661 (-_IsDefaultBurnerValid@CCDBurn@@CGHXZ.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CGHPBG@Z @ 0x69A31708 (-_IsDefaultRecorder@CCDBurn@@CGHPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CCDBurn::_GetDefaultBurnVolumeName(_WORD *this)
{
  int v2; // esi
  LSTATUS v3; // eax
  DWORD pcbData; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147467259;
  *this = 0;
  if ( !SHRestrictionLookup(
          1073741911,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0,
           this,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  return v2;
}
