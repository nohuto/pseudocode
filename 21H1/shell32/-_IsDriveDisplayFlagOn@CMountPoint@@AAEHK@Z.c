/*
 * XREFs of ?_IsDriveDisplayFlagOn@CMountPoint@@AAEHK@Z @ 0x69AAD1E2
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QAEJPAGK@Z @ 0x69AAC777 (-GetDisplayName@CMountPoint@@QAEJPAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDisplayNamePolicy@CMountPoint@@IAEKQBK@Z @ 0x69AACF5C (-_GetDisplayNamePolicy@CMountPoint@@IAEKQBK@Z.c)
 */

int __thiscall CMountPoint::_IsDriveDisplayFlagOn(CMountPoint *this, unsigned int a2)
{
  int Value; // edi
  int v3; // esi
  LSTATUS ValueFromHKCUHKLM; // eax
  const unsigned int *v5; // ecx
  int v6; // ebx
  unsigned int i; // edi
  unsigned int DisplayNamePolicy; // eax
  unsigned int v9; // esi
  DWORD pcbData; // [esp+10h] [ebp-8h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v3 = 0;
  if ( Value != dword_69D43344 )
  {
    pcbData = 4;
    ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                          L"ShowDriveLettersFirst",
                          24,
                          0,
                          &dword_69D475E0,
                          &pcbData);
    dword_69D43344 = Value;
    dword_69D475E0 = ValueFromHKCUHKLM == 0 ? dword_69D475E0 : 0;
  }
  v6 = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
  if ( dword_69D43348 != v6 )
  {
    for ( i = 0; i < 5; ++i )
      dword_69D475CC[i] = SHWindowsPolicy((int *)off_6982721C[i]);
    dword_69D43348 = v6;
  }
  switch ( a2 )
  {
    case 1u:
      v3 = dword_69D475E0 & 1;
      break;
    case 2u:
      v3 = dword_69D475E0 & 4;
      break;
    case 3u:
      v3 = dword_69D475E0 & 2;
      break;
  }
  DisplayNamePolicy = CMountPoint::_GetDisplayNamePolicy(this, v5);
  switch ( a2 )
  {
    case 1u:
    case 2u:
      if ( (DisplayNamePolicy & 2) != 0 )
        return 1;
      break;
    case 3u:
      return (DisplayNamePolicy & 1) == 0 ? v3 : 0;
    case 4u:
      v9 = DisplayNamePolicy >> 2;
      return (v9 & 1) == 0;
    case 5u:
      v9 = DisplayNamePolicy >> 4;
      return (v9 & 1) == 0;
  }
  return v3;
}
