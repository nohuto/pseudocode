/*
 * XREFs of ?_ProcessRename@CDefFolderMenu@@AAEJXZ @ 0x69A77F85
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDefFolderMenu::_ProcessRename(IUnknown **this)
{
  HRESULT v1; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = IUnknown_QueryService(this[1], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 164))(*(_DWORD *)(*(_DWORD *)ppvOut + 164), ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
