/*
 * XREFs of ?StartFileUpdate@CAppInstanceView@@UAGJPAUIShellItem@@@Z @ 0x1030F940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030725E (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?_LocalFileUpdatesAllowed@CAppInstanceView@@AAE_NXZ @ 0x10311569 (-_LocalFileUpdatesAllowed@CAppInstanceView@@AAE_NXZ.c)
 */

int __thiscall CAppInstanceView::StartFileUpdate(void *ecx0, CAppInstanceView *this, struct IShellItem *a3)
{
  int v3; // esi
  int v4; // esi
  int v6; // [esp+10h] [ebp-28h] BYREF
  int v7; // [esp+14h] [ebp-24h] BYREF
  _BYTE v8[28]; // [esp+18h] [ebp-20h] BYREF
  int v9; // [esp+34h] [ebp-4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_StartFileUpdate_Info,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v3 = 0;
  if ( *((_DWORD *)this + 33) )
  {
    v6 = 0;
    v9 = 0;
    v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
           (CAppInstanceView *)((char *)this + 132),
           &v6);
    if ( v3 >= 0 )
    {
      v4 = 0;
      if ( !CAppInstanceView::_LocalFileUpdatesAllowed((CAppInstanceView *)((char *)this - 32)) )
        v4 = 64;
      v7 = 0;
      LOBYTE(v9) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
      v3 = CreateStorageItemFromShellItem_FullTrustCaller_UseImplicitFlagsAndPackage(
             a3,
             v4,
             &_GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
             &v7);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), v6, v7);
      LOBYTE(v9) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  return v3;
}
