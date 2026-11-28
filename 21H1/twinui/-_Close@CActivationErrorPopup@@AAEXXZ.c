/*
 * XREFs of ?_Close@CActivationErrorPopup@@AAEXXZ @ 0x101AEDC7
 * Callers:
 *     ?OnActionLink@CActivationErrorPopup@@QAEXXZ @ 0x101AE675 (-OnActionLink@CActivationErrorPopup@@QAEXXZ.c)
 *     ?OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101AE6B0 (-OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CActivationErrorPopup::_Close(CActivationErrorPopup *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 52);
  v2 = *((_DWORD *)this + 13);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 164))(*(_DWORD *)(*(_DWORD *)v2 + 164), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v1);
  }
}
