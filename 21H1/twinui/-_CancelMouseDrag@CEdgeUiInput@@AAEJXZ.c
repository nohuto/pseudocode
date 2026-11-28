/*
 * XREFs of ?_CancelMouseDrag@CEdgeUiInput@@AAEJXZ @ 0x102363C3
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?CancelMouseDrag@CEdgeUiInput@@UAGJXZ @ 0x10235D70 (-CancelMouseDrag@CEdgeUiInput@@UAGJXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x10236D0B (-_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CancelDrag@CEdgeUiInput@@AAEJXZ @ 0x10236398 (-_CancelDrag@CEdgeUiInput@@AAEJXZ.c)
 */

int __thiscall CEdgeUiInput::_CancelMouseDrag(CEdgeUiInput *this)
{
  int v2; // ecx
  int v3; // ecx
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  v2 = *((_DWORD *)this + 14);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 48))(*(_DWORD *)(*(_DWORD *)v2 + 48), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Cancel,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return CEdgeUiInput::_CancelDrag(this);
}
