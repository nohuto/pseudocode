/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x69A40FBA
 * Callers:
 *     ?HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z @ 0x69A404B3 (-HasRepeatedFileExtensions@@YGHPAUIShellItemArray@@@Z.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x69BD8FAC (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z @ 0x69BEF4CB (-_CollectSqmData@CReadingPaneModuleInner@@IAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(void *a1, uintptr_t StackCookie)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))StackCookie)(
         **(_DWORD **)StackCookie,
         StackCookie,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void *))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           HIDWORD(StackCookie),
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
