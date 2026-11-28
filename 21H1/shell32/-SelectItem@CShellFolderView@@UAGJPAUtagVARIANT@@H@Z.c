/*
 * XREFs of ?SelectItem@CShellFolderView@@UAGJPAUtagVARIANT@@H@Z @ 0x69CC63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

int __stdcall CShellFolderView::SelectItem(CShellFolderView *this, struct tagVARIANT *a2, int a3)
{
  int v4; // ebx
  _DWORD **v5; // ecx
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, LPITEMIDLIST, int); // edi
  LPITEMIDLIST ID; // eax
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-Ch] BYREF
  void *v10; // [esp+Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  v4 = -2147467259;
  if ( a2 && (VariantToIDList(a2, &pidl) >= 0 || a2->vt == 1) )
  {
    v5 = (_DWORD **)*((_DWORD *)this + 15);
    if ( v5 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v5)(
             **v5,
             v5,
             &_GUID_000214e3_0000_0000_c000_000000000046,
             &v10) >= 0 )
      {
        v6 = v10;
        v7 = *(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST, int))(*(_DWORD *)v10 + 56);
        ID = ILFindLastID(pidl);
        v4 = v7(v7, v6, ID, a3);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v4;
}
