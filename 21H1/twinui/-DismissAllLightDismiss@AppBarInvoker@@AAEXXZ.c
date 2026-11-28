/*
 * XREFs of ?DismissAllLightDismiss@AppBarInvoker@@AAEXXZ @ 0x10235351
 * Callers:
 *     ?InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z @ 0x102356F0 (-InvokeForApp@AppBarInvoker@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235850 (-StartSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __thiscall AppBarInvoker::DismissAllLightDismiss(IUnknown **this)
{
  _BYTE v2[12]; // [esp-4h] [ebp-44h]
  void *ppvOut; // [esp+8h] [ebp-38h] BYREF
  tagGUITHREADINFO pgui; // [esp+Ch] [ebp-34h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         &_GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 24))(*(_DWORD *)(*(_DWORD *)ppvOut + 24), ppvOut);
  *(_DWORD *)v2 = 44;
  pgui.cbSize = 48;
  memset(&pgui.flags, 0, *(size_t *)v2);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
    SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, *(LPARAM *)&v2[4]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
}
