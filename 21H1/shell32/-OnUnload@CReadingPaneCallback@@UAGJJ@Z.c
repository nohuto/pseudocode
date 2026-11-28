/*
 * XREFs of ?OnUnload@CReadingPaneCallback@@UAGJJ@Z @ 0x69BEF400
 * Callers:
 *     ?OnError@CReadingPaneCallback@@UAGJPBUNotifyError@@@Z @ 0x69BEEFE0 (-OnError@CReadingPaneCallback@@UAGJPBUNotifyError@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CReadingPaneCallback::OnUnload(IUnknown **this, int a2)
{
  HRESULT v2; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(
         this[2],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v2 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", 0);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
