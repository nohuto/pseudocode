/*
 * XREFs of ?Initialize@CPFDropTarget@@QAEJXZ @ 0x69B116E5
 * Callers:
 *     _CPFDropTarget_CreateInstance@16 @ 0x69B13004 (_CPFDropTarget_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPFDropTarget::Initialize(CPFDropTarget *this)
{
  HRESULT v2; // edi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, char *))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             *((_DWORD *)this + 6),
             &_GUID_00000122_0000_0000_c000_000000000046,
             (char *)this + 8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return v2;
}
