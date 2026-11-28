/*
 * XREFs of ?get_Handler@CModernErrorDialogCommand@@UAGJPAPAUIPopupCommandHandler@@@Z @ 0x69AD6BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CModernErrorDialogCommand::get_Handler(CModernErrorDialogCommand *this, struct IPopupCommandHandler **a2)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 3);
  *a2 = (struct IPopupCommandHandler *)*((_DWORD *)this + 3);
  return 0;
}
