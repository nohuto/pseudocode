/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z @ 0x69983340 (-SHCreateFileSysBindCtxFromAttributes@@YGJPAUIBindCtx@@KPAPAU1@@Z.c)
 *     _SHCreateItemFromRelativeName@20 @ 0x69A74A20 (_SHCreateItemFromRelativeName@20.c)
 *     ?_IsVolumeRootButNotSymLink@@YG_NPAUIShellItem2@@@Z @ 0x69C0A640 (-_IsVolumeRootButNotSymLink@@YG_NPAUIShellItem2@@@Z.c)
 */

int __userpurge _TransformVolumeRootAndTargetForOperation@<eax>(
        IShellItem *a1@<edx>,
        IUnknown *a2@<ecx>,
        IUnknown **a3,
        IUnknown **a4,
        struct IUnknown **a5,
        struct IShellItem **a6)
{
  IShellItem v7; // eax
  IUnknown *v8; // eax
  IUnknown *v10; // [esp-4h] [ebp-34h]
  const WCHAR *v11; // [esp+0h] [ebp-30h]
  unsigned int v12; // [esp+0h] [ebp-30h]
  WCHAR *v13; // [esp+4h] [ebp-2Ch]
  struct IBindCtx **v14; // [esp+4h] [ebp-2Ch]
  IBindCtx *pbc; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  IUnknown *v18; // [esp+1Ch] [ebp-14h] BYREF
  LPVOID pv; // [esp+20h] [ebp-10h] BYREF
  void *v20; // [esp+24h] [ebp-Ch] BYREF
  PCWSTR pszName; // [esp+28h] [ebp-8h] BYREF

  *a3 = 0;
  *a4 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v20) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v20) )
    {
      v7.lpVtbl = a1->lpVtbl;
      pv = 0;
      pszName = 0;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), IShellItem *, int, LPVOID *))v7.lpVtbl->GetDisplayName)(
             v7.lpVtbl->GetDisplayName,
             a1,
             -2147123200,
             &pv) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, int, PCWSTR *))(*(_DWORD *)v20 + 20))(
             *(_DWORD *)(*(_DWORD *)v20 + 20),
             v20,
             -2147282943,
             &pszName) >= 0
        && PathCleanupSpec(v11, v13) >= 0
        && SHCreateFileSysBindCtxFromAttributes(0x10u, 0, (struct IBindCtx *)&pbc, v12, v14) >= 0 )
      {
        if ( SHCreateItemFromRelativeName(a1, pszName, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IUnknown **))(*(_DWORD *)v20 + 12))(
                 *(_DWORD *)(*(_DWORD *)v20 + 12),
                 v20,
                 0,
                 &BHID_StorageEnum,
                 &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 &v18) >= 0 )
          {
            v10 = (IUnknown *)ppv;
            v8 = v18;
            v18 = 0;
            *a3 = v8;
            IUnknown_Set(a4, v10);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
      }
      CoTaskMemFree((LPVOID)pszName);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
  }
  if ( !*a3 )
  {
    IUnknown_Set(a3, a2);
    IUnknown_Set(a4, (IUnknown *)a1);
  }
  return 0;
}
