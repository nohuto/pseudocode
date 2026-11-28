/*
 * XREFs of ?_ViewControlClick@ViewControl@@AAEJXZ @ 0x69BAFA01
 * Callers:
 *     ?_DoAction@ViewControl@@AAEXH@Z @ 0x69BAE6C5 (-_DoAction@ViewControl@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ViewControlClick@@YGXPAUIFolderView2@@@Z @ 0x69BADE82 (-ViewControlClick@@YGXPAUIFolderView2@@@Z.c)
 */

HRESULT __thiscall ViewControl::_ViewControlClick(IUnknown **this)
{
  HRESULT v1; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    ViewControlClick(ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
