/*
 * XREFs of ?Invoke@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19760
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z @ 0x69B19A06 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z.c)
 */

int __stdcall CToggleShellSettingCommand::Invoke(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [esp+Ch] [ebp-24h] BYREF

  memset(&v4, 0, sizeof(v4));
  CToggleShellSettingCommand::_GetAndToggleSpecifiedField((CToggleShellSettingCommand *)((char *)this - 8), &v4);
  SHGetSetSettings(&v4, *((_DWORD *)this + 13), 1);
  return 0;
}
