/*
 * XREFs of ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B
 * Callers:
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D (-_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C (-_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z.c)
 *     _SHELL32_CDBurn_OnEject@8 @ 0x69AD4300 (_SHELL32_CDBurn_OnEject@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CGJPBGPAGK@Z @ 0x69A2F834 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CGJPBGPAGK@Z.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 */

int __thiscall CCDBurn::_DumpDiscInfo(const unsigned __int16 *this)
{
  signed int CachedMediaInfoKeyPath; // esi
  LSTATUS v3; // eax
  unsigned __int16 *v5; // [esp+0h] [ebp-214h]
  unsigned int v6; // [esp+4h] [ebp-210h]
  WCHAR pszSubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(this, v5, v6);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    v3 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CachedMediaInfoKeyPath = v3;
    if ( v3 > 0 )
      CachedMediaInfoKeyPath = (unsigned __int16)v3 | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), this);
  return CachedMediaInfoKeyPath;
}
