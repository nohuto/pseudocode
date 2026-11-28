/*
 * XREFs of ?InternalResumeRT@CIconTask@@UAGJXZ @ 0x69CE90B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CIconTask::InternalResumeRT(LPCITEMIDLIST *this)
{
  int v1; // ebx
  LPCITEMIDLIST ppidlLast; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v1 = -1;
  if ( SHBindToFolderIDListParentEx(0, this[10], 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v1 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  ((void (__thiscall *)(LPCITEMIDLIST, LPCITEMIDLIST, LPCITEMIDLIST, int))this[11])(this[11], this[12], this[13], v1);
  return 0;
}
