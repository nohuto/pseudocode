/*
 * XREFs of ?OnLoad@CReadingPaneCallback@@UAGJJ@Z @ 0x69BEF1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CReadingPaneCallback::OnLoad(void *ecx0, IUnknown **this, int a3)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-18h] BYREF
  _BYTE v6[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_ReadingPaneModule_Load_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = IUnknown_QueryService(
         this[2],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v3 >= 0 )
  {
    if ( a3 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", 0);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
