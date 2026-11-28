/*
 * XREFs of ?CDBurn_SetUserSelectedBurnMode@@YGXH@Z @ 0x69A29145
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_s@20 @ 0x69A3598A (_WPP_SF_s@20_ea_69A3598A.c)
 */

void __thiscall CDBurn_SetUserSelectedBurnMode(void *this)
{
  const char *v2; // ecx
  void *pvData; // [esp+4h] [ebp-8h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v2 = "Mastered";
    if ( !this )
      v2 = "LiveFS";
    WPP_SF_s(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v2);
  }
  pvData = this;
  SHSetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
    L"DefaultToMastered",
    4u,
    &pvData,
    4u);
}
