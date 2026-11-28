/*
 * XREFs of _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1
 * Callers:
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ @ 0x69A2D8F2 (-_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ.c)
 *     ?_EnsureDropTarget@CCDBurn@@AAEJXZ @ 0x69A2E574 (-_EnsureDropTarget@CCDBurn@@AAEJXZ.c)
 *     _GetTargetItemFromMergedFolderIDList@16 @ 0x69A65208 (_GetTargetItemFromMergedFolderIDList@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetTargetFromMergedFolder@12 @ 0x69A650C8 (_GetTargetFromMergedFolder@12.c)
 */

HRESULT __thiscall GetTargetFromMergedFolderIDList(const ITEMIDLIST *this, LPITEMIDLIST *a2)
{
  HRESULT TargetFromMergedFolder; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  TargetFromMergedFolder = SHBindToObject(0, this, 0, &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
  if ( TargetFromMergedFolder >= 0 )
  {
    TargetFromMergedFolder = GetTargetFromMergedFolder(ppv, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return TargetFromMergedFolder;
}
