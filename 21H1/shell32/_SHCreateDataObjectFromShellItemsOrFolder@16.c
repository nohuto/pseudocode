/*
 * XREFs of _SHCreateDataObjectFromShellItemsOrFolder@16 @ 0x69A664DE
 * Callers:
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHCreateDataObjectFromShellItemsOrFolder(IUnknown *a1, int a2, int a3, _DWORD *a4)
{
  HRESULT v5; // edi
  void *ppvOut; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  v9 = 0;
  *a4 = 0;
  if ( a2
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         a2,
         &v9) >= 0
    && v9 )
  {
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, _DWORD *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             0,
             &BHID_DataObject,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             a4);
  }
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, _DWORD *))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           2,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v5;
}
