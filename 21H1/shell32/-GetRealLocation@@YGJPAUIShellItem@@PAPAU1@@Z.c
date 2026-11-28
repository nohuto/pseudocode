/*
 * XREFs of ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7
 * Callers:
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 *     _GetLocationCollectionFromItem@12 @ 0x69CA4C77 (_GetLocationCollectionFromItem@12.c)
 *     _GetRealDisplayName@8 @ 0x69CA4E1F (_GetRealDisplayName@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLinkToFolder@@YGHPAUIShellItem@@PAPAU1@@Z @ 0x69A9A903 (-IsLinkToFolder@@YGHPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_ReplaceDesktopShellItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A9F22C (-_ReplaceDesktopShellItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

int __fastcall GetRealLocation(_DWORD **a1, _DWORD *a2)
{
  int v4; // edi
  struct IShellItem *v6; // [esp+0h] [ebp-18h]
  struct IShellItem *v7; // [esp+0h] [ebp-18h]
  struct IShellItem **v8; // [esp+4h] [ebp-14h]
  struct IShellItem **v9; // [esp+4h] [ebp-14h]
  void *v10; // [esp+Ch] [ebp-Ch] BYREF
  void *v11; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v4 = 0;
  v10 = a1;
  if ( IsLinkToFolder(v6, v8)
    || (v4 = ((int (__thiscall *)(_DWORD, void *, GUID *, void **))**a1)(
               **a1,
               v10,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v11),
        v4 >= 0) )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           0,
           &BHID_SFObject,
           &_GUID_7d903fca_d6f9_4810_8332_946c0177e247,
           &v10) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 16))(
             *(_DWORD *)(*(_DWORD *)v10 + 16),
             v10,
             &v11);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    if ( v4 >= 0 )
    {
      v4 = _ReplaceDesktopShellItem(v7, v9);
      if ( v4 < 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v11)(
               **(_DWORD **)v11,
               v11,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a2);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v4;
}
