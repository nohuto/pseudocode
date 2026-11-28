/*
 * XREFs of ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x102B8E34
 * Callers:
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C1161 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand,>(int *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // edx

  v2 = operator new(0x18u);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
    v2[4] = 0;
    v2[3] = 0;
    v2[4] = 0;
    *v2 = &CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>::`vftable';
    v2[5] = 0;
  }
  else
  {
    v3 = 0;
  }
  *this = (int)v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
