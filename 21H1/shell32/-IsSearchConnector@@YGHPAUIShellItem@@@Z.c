/*
 * XREFs of ?IsSearchConnector@@YGHPAUIShellItem@@@Z @ 0x69B42A24
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PBGPAPAUIScope@@@Z @ 0x69B42568 (-CreateScopeFromLibraryDescription@@YGJPAUILibraryDescription@@PAUIShellItem@@1W4LIBRARY_SCOPE_F.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YGIPAUIShellItem@@PAUIUnknown@@@Z @ 0x69CB4A10 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YGIPAUIShellItem@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_IsContainerFile@@YGHPAUIShellItem@@@Z @ 0x6990BEE6 (-IShellItem_IsContainerFile@@YGHPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsSearchConnector(void *this)
{
  int v2; // ebx
  void *v4; // [esp+8h] [ebp-18h] BYREF
  _BYTE v5[16]; // [esp+Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( IShellItem_IsContainerFile(this)
    && (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *, _BYTE *))(*(_DWORD *)v4 + 20))(
                   *(_DWORD *)(*(_DWORD *)v4 + 20),
                   v4,
                   -2126053374,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
