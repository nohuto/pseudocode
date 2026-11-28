/*
 * XREFs of ??0CShallowContainerIterator@@QAE@PAUIShellItem@@K@Z @ 0x102B9208
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z @ 0x102BB00E (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CShallowContainerIterator *__thiscall CShallowContainerIterator::CShallowContainerIterator(
        CShallowContainerIterator *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 3) = a3;
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  return this;
}
