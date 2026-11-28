/*
 * XREFs of ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x1801DAA90
 * Callers:
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1801D5990 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
void StartList::SetNarratorAfterSigninResetCompleted(void)
{
  LSTATUS v0; // eax
  int Data; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0, 0x2001Fu, &hKey);
  if ( v0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x34u,
        &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids,
        v0 | 0x10000000);
  }
  else
  {
    Data = 1;
    RegSetValueExW(hKey, L"NarratorAfterSigninResetCompleted", 0, 4u, (const BYTE *)&Data, 4u);
  }
  if ( hKey )
    RegCloseKey(hKey);
}
