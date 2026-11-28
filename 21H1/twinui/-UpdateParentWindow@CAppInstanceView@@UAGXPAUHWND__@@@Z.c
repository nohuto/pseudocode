/*
 * XREFs of ?UpdateParentWindow@CAppInstanceView@@UAGXPAUHWND__@@@Z @ 0x1030FE50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __stdcall CAppInstanceView::UpdateParentWindow(CAppInstanceView *this, HWND a2)
{
  int v2; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-10h] BYREF

  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 6),
         &IID_IPickerInternal,
         &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut[0] + 16))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
         ppvOut[0],
         &v2) >= 0
    && v2 == 3 )
  {
    *((_DWORD *)this + 18) = a2;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
}
