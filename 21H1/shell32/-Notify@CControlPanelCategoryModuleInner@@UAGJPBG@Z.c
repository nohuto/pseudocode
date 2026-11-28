/*
 * XREFs of ?Notify@CControlPanelCategoryModuleInner@@UAGJPBG@Z @ 0x698B8110
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CControlPanelCategoryModuleInner::Notify(CControlPanelCategoryModuleInner *this, LPCWSTR pszStr1)
{
  int v3; // ecx
  int v4; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( !StrCmpICW(pszStr1, L"SearchText")
    && *((_BYTE *)this + 93)
    && CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 144)) >= 0 )
  {
    if ( *((_DWORD *)this + 20) )
    {
      if ( (byte_69D46941 & 4) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v3, 1, v5);
    }
    else if ( !*((_BYTE *)this + 92) )
    {
      return 0;
    }
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this - 36);
    if ( *((_DWORD *)this + 20) && (byte_69D46941 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v4, 1, v5);
  }
  return 0;
}
