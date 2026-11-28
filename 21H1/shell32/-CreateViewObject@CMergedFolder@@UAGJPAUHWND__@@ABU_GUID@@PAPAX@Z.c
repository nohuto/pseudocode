/*
 * XREFs of ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x699AE0C0 (-CreateViewObject@CMergedFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CCategoryProvider_CreateWithParams@28 @ 0x69A84E44 (_CCategoryProvider_CreateWithParams@28.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z @ 0x69B6296B (-CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z.c)
 *     ?CMergedFolderViewCB_CreateInstance@@YGJPAVCMergedFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B62A71 (-CMergedFolderViewCB_CreateInstance@@YGJPAVCMergedFolder@@PAPAUIShellFolderViewCB@@@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z @ 0x69B66836 (-_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::CreateViewObject(struct IShellFolder *this, HWND a2, struct _GUID *riid, void **ppv)
{
  int Namespace; // edi
  unsigned int v6; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  struct _GUID *v9; // [esp+0h] [ebp-30h]
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+4h] [ebp-2Ch]
  struct IDropTarget **v12; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-2Ch]
  struct CMergedFldrNamespace *v14; // [esp+14h] [ebp-1Ch] BYREF
  void *v15; // [esp+18h] [ebp-18h] BYREF
  SFV_CREATE pcsfv; // [esp+1Ch] [ebp-14h] BYREF

  v15 = a2;
  *ppv = 0;
  if ( IsEqualGUID(v8, v11) )
    return CMergedFldrDropTarget_CreateInstance((HWND)v15, (struct CMergedFolder *)this, ppv, (HWND)v9, v12);
  if ( IsEqualGUID(v9, (const struct _GUID *)v12) )
  {
    Namespace = CMergedFolderViewCB_CreateInstance((const struct _ITEMIDLIST_ABSOLUTE **)this, &v15);
    if ( Namespace >= 0 )
    {
      pcsfv.psvOuter = 0;
      pcsfv.cbSize = 16;
      if ( this )
        pcsfv.pshf = this + 2;
      else
        pcsfv.pshf = 0;
      pcsfv.psfvcb = (IShellFolderViewCB *)v15;
      Namespace = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
  }
  else
  {
    if ( IsEqualGUID(v10, v13) )
    {
      pcsfv.psfvcb = 0;
      pcsfv.cbSize = (UINT)&CLSID_MergedCategorizer;
      pcsfv.pshf = (IShellFolder *)&PKEY_WhichFolder;
      pcsfv.psvOuter = (IShellView *)&GUID_NULL;
      return CCategoryProvider_CreateWithParams(v6, (struct tagCATLIST *)&pcsfv, (IUnknown *)this, riid, ppv);
    }
    Namespace = CMergedFolder::_FindNamespace((CMergedFolder *)this, 0x400u, 0x400u, v6, &v14);
    if ( Namespace >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, void *, struct _GUID *, void **))(**(_DWORD **)v14 + 32))(
               *(_DWORD *)(**(_DWORD **)v14 + 32),
               *(_DWORD *)v14,
               v15,
               riid,
               ppv);
  }
  return Namespace;
}
