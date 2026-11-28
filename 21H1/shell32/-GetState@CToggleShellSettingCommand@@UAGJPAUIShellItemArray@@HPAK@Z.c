/*
 * XREFs of ?GetState@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19210
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSpecifiedField@CToggleShellSettingCommand@@AAEHABUSHELLSTATEW@@@Z @ 0x69B19B2E (-_GetSpecifiedField@CToggleShellSettingCommand@@AAEHABUSHELLSTATEW@@@Z.c)
 */

int __stdcall CToggleShellSettingCommand::GetState(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  DWORD v5; // [esp-8h] [ebp-38h]
  SHELLSTATEW v6; // [esp+Ch] [ebp-24h] BYREF

  *a4 = 0;
  v5 = *((_DWORD *)this + 13);
  memset(&v6, 0, sizeof(v6));
  SHGetSetSettings(&v6, v5, 0);
  if ( CToggleShellSettingCommand::_GetSpecifiedField((CToggleShellSettingCommand *)((char *)this - 8), &v6) )
    *a4 |= 8u;
  return 0;
}
