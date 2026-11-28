/*
 * XREFs of ?OnShow@CReadingPaneCallback@@UAGJJ@Z @ 0x69BEF2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CReadingPaneCallback::OnShow(CReadingPaneCallback *this, int a2)
{
  HRESULT v2; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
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
    else
    {
      ShowWindow(*((HWND *)this + 4), 5);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 1);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
