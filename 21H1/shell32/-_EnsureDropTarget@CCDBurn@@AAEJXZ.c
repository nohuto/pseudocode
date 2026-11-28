/*
 * XREFs of ?_EnsureDropTarget@CCDBurn@@AAEJXZ @ 0x69A2E574
 * Callers:
 *     ?DragEnter@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29670 (-DragEnter@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x69A28593 (BindCtx_CreateWithObjectParam_1.c)
 *     _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1 (_GetTargetFromMergedFolderIDList@12.c)
 */

HRESULT __thiscall CCDBurn::_EnsureDropTarget(CCDBurn *this)
{
  HRESULT v2; // edi
  int TargetFromMergedFolderIDList; // eax
  IBindCtx *v4; // ebx
  char *v6; // [esp+8h] [ebp-10h]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-Ch] BYREF
  IBindCtx *pbc; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v6 = (char *)this + 600;
  if ( !*((_DWORD *)this + 150) )
  {
    v2 = BindCtx_CreateWithObjectParam_1(&pbc);
    if ( v2 >= 0 )
    {
      TargetFromMergedFolderIDList = GetTargetFromMergedFolderIDList(*((_DWORD *)this + 147), &CLSID_CDBurn, &pidl);
      v4 = pbc;
      v2 = TargetFromMergedFolderIDList;
      if ( TargetFromMergedFolderIDList >= 0 )
      {
        v2 = SHBindToObject(0, pidl, pbc, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pbc);
        if ( v2 >= 0 )
        {
          v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, IRunningObjectTable **), IBindCtx *, _DWORD, GUID *, char *))pbc->GetRunningObjectTable)(
                 pbc->GetRunningObjectTable,
                 pbc,
                 0,
                 &_GUID_00000122_0000_0000_c000_000000000046,
                 v6);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))v4->Release)(v4->Release, v4);
    }
  }
  return v2;
}
