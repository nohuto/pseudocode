/*
 * XREFs of ?get_Handler@CWakeUIPopupCommand@@UAGJPAPAUIPopupCommandHandler@@@Z @ 0x69C430C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CWakeUIPopupCommand::get_Handler(CWakeUIPopupCommand *this, struct IPopupCommandHandler **a2)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 4);
  *a2 = (struct IPopupCommandHandler *)*((_DWORD *)this + 4);
  return 0;
}
