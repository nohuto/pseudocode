/*
 * XREFs of ?IUnknown_ServiceExists@@YGJPAUIUnknown@@ABU_GUID@@@Z @ 0x698F9165
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154 (-_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z.c)
 *     ?Execute@COpenControlPanel@@UAGJXZ @ 0x69AF0AE0 (-Execute@COpenControlPanel@@UAGJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB (-_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IUnknown_ServiceExists(IUnknown *a1, const GUID *a2)
{
  HRESULT v2; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(a1, a2, &_GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( v2 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return v2;
}
