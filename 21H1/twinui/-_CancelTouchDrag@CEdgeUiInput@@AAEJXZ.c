/*
 * XREFs of ?_CancelTouchDrag@CEdgeUiInput@@AAEJXZ @ 0x1023642E
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UAGJXZ @ 0x10235DE0 (-CancelTouchSwipe@CEdgeUiInput@@UAGJXZ.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5 (-_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x10236F9A (-_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D (-_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CancelDrag@CEdgeUiInput@@AAEJXZ @ 0x10236398 (-_CancelDrag@CEdgeUiInput@@AAEJXZ.c)
 */

int __thiscall CEdgeUiInput::_CancelTouchDrag(CEdgeUiInput *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Cancel,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    v4 = *((_DWORD *)this + 13);
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 28))(
        *(_DWORD *)(*(_DWORD *)v4 + 28),
        *((_DWORD *)this + 13));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 13);
    }
  }
  return CEdgeUiInput::_CancelDrag(this);
}
