/*
 * XREFs of ?CanDoNewFolderInFolder@@YGHPAUIShellItem@@@Z @ 0x698E65F5
 * Callers:
 *     _CanDoNewFolderInFolderFromSite@4 @ 0x698E6522 (_CanDoNewFolderInFolderFromSite@4.c)
 *     _CanDoNewFolderInFolderIDList@4 @ 0x69CB9B46 (_CanDoNewFolderInFolderIDList@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DoesTopViewSupportNewFolders@@YGHPAUIShellItem@@@Z @ 0x698E669A (-DoesTopViewSupportNewFolders@@YGHPAUIShellItem@@@Z.c)
 */

BOOL __thiscall CanDoNewFolderInFolder(void *this)
{
  BOOL v2; // edi
  int v4; // edi
  struct IShellItem *v5; // [esp+0h] [ebp-18h]
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  void *v8; // [esp+14h] [ebp-4h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFViewObject,
         &_GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
         &v8) >= 0 )
  {
    v4 = -((*(int (__thiscall **)(_DWORD, void *, const WCHAR *))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             L"Folder") != 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    if ( v4 == -1 )
      return 0;
  }
  if ( !DoesTopViewSupportNewFolders(v5)
    || (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_Transfer,
         &_GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         &v6) < 0 )
  {
    return 0;
  }
  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
         *(_DWORD *)(*(_DWORD *)this + 24),
         this,
         262152,
         &v7) >= 0 )
    v2 = v7 == 8;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v2;
}
