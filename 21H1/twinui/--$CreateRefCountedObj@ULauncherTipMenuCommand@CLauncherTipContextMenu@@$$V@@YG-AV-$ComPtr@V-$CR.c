/*
 * XREFs of ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x102B8DD3
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?_AddSeparator@CLauncherTipContextMenu@@AAEXXZ @ 0x102C056B (-_AddSeparator@CLauncherTipContextMenu@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0x40u);
  if ( v2 )
  {
    v2[14] = 2;
    *((_BYTE *)v2 + 4) = 0;
    v2[2] = 0;
    v2[3] = 0;
    v2[4] = 0;
    v2[5] = 0;
    v2[6] = 0;
    v2[7] = 0;
    v2[8] = 0;
    v2[9] = 0;
    v2[10] = 0;
    v2[11] = 0;
    v2[12] = 0;
    v2[13] = 0;
    *v2 = &CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>::`vftable';
    v2[15] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
