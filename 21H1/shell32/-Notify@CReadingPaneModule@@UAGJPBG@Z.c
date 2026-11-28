/*
 * XREFs of ?Notify@CReadingPaneModule@@UAGJPBG@Z @ 0x698BBDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CReadingPaneModule::Notify(IUnknown **this, const unsigned __int16 *pszStr1)
{
  BOOL v3; // eax
  DirectUI::Element *v4; // ecx
  BOOL value; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( !StrCmpICW(pszStr1, L"PreviewHandlerRendering")
    && IUnknown_QueryService(
         *(this - 2),
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v3 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", &value) >= 0 && value;
    v4 = (DirectUI::Element *)(this - 37);
    if ( v3 )
      DirectUI::Element::SetLayoutPos(v4, 4);
    else
      DirectUI::Element::SetLayoutPos(v4, -3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
