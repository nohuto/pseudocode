/*
 * XREFs of ?_GetSpecifiedField@CToggleShellSettingCommand@@AAEHABUSHELLSTATEW@@@Z @ 0x69B19B2E
 * Callers:
 *     ?GetState@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19210 (-GetState@CToggleShellSettingCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z @ 0x69B19A06 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AAEXPAUSHELLSTATEW@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CToggleShellSettingCommand::_GetSpecifiedField(
        CToggleShellSettingCommand *this,
        const struct SHELLSTATEW *a2)
{
  int v3; // eax

  switch ( *((_DWORD *)this + 15) )
  {
    case 1:
      v3 = *(_DWORD *)a2 << 31;
      break;
    case 2:
      v3 = *(_DWORD *)a2 << 30;
      break;
    case 0x800000:
      v3 = *((_DWORD *)a2 + 7) << 28;
      break;
    default:
      return 0;
  }
  return v3 >> 31;
}
