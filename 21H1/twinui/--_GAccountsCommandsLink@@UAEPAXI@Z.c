/*
 * XREFs of ??_GAccountsCommandsLink@@UAEPAXI@Z @ 0x10361CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 */

AccountsCommandsLink *__thiscall AccountsCommandsLink::`scalar deleting destructor'(
        AccountsCommandsLink *this,
        char a2)
{
  ICommandInvoker *v3; // ecx

  v3 = (ICommandInvoker *)*((_DWORD *)this + 65);
  if ( v3 )
  {
    *((_DWORD *)this + 65) = 0;
    ICommandInvoker::Release(v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 64);
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
