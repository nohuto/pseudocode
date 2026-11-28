/*
 * XREFs of ?_GetIsSearchResults@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B359EC
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0 (-LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UAGJPBG@Z @ 0x69B353D0 (-Notify@CControlPanelNavModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelNavModuleInner::_GetIsSearchResults(CControlPanelNavModuleInner *this)
{
  HRESULT Str; // ebx
  void *ppvOut; // [esp+8h] [ebp-210h] BYREF
  WCHAR value[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( *((_DWORD *)this + 42) == 2 )
  {
    Str = 0;
    *((_BYTE *)this + 176) = 0;
  }
  else
  {
    Str = IUnknown_QueryService(
            *((IUnknown **)this + 35),
            &IID_IFrameManager,
            &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
            &ppvOut);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( Str >= 0 )
        *((_BYTE *)this + 176) = value[0] != 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return Str;
}
