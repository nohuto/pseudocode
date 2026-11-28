/*
 * XREFs of ?ProvideSaveFile@CAppInstanceView@@UAGJPAUIBindCtx@@@Z @ 0x1030E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CAppInstanceView::ProvideSaveFile(void *ecx0, CAppInstanceView *this, struct IBindCtx *a3)
{
  HRESULT v3; // esi
  WCHAR *StringRawBuffer; // eax
  void *v5; // eax
  void *ppvOut; // [esp+10h] [ebp-28h] BYREF
  struct IShellItem *v8; // [esp+14h] [ebp-24h] BYREF
  _BYTE v9[28]; // [esp+18h] [ebp-20h] BYREF
  int v10; // [esp+34h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_ProvideSaveFile_Info,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ppvOut = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this - 6),
         &IID_IFilePickerInternal,
         &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v8 = 0;
    LOBYTE(v10) = 1;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 37), 0);
      v3 = CAppInstanceView::_CreateDelegateAppItem(
             (CAppInstanceView *)((char *)this - 40),
             (HWND)StringRawBuffer,
             a3,
             &v8);
    }
    if ( v3 >= 0 )
    {
      v5 = ppvOut;
      *((_BYTE *)this + 85) = 1;
      v3 = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *, struct IBindCtx *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             v8,
             a3);
    }
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v3;
}
