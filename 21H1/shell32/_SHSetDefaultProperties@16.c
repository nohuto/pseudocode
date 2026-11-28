/*
 * XREFs of _SHSetDefaultProperties@16 @ 0x69AB5560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateDefaultPropertiesOp@8 @ 0x69AB5480 (_SHCreateDefaultPropertiesOp@8.c)
 */

HRESULT __stdcall SHSetDefaultProperties(
        HWND hwnd,
        IShellItem *psi,
        DWORD dwFileOpFlags,
        IFileOperationProgressSink *pfops)
{
  int v4; // edi
  int v5; // ebx
  unsigned int v7; // [esp+Ch] [ebp-Ch] BYREF
  IFileOperation *ppFileOp; // [esp+10h] [ebp-8h] BYREF

  ppFileOp = 0;
  v4 = SHCreateDefaultPropertiesOp(psi, &ppFileOp);
  if ( v4 >= 0 )
  {
    v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, DWORD), IFileOperation *, DWORD))ppFileOp->lpVtbl->SetOperationFlags)(
           ppFileOp->lpVtbl->SetOperationFlags,
           ppFileOp,
           dwFileOpFlags);
    if ( v4 >= 0 )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, HWND), IFileOperation *, HWND))ppFileOp->lpVtbl->SetOwnerWindow)(
             ppFileOp->lpVtbl->SetOwnerWindow,
             ppFileOp,
             hwnd);
      if ( v4 >= 0 )
      {
        v7 = 0;
        v5 = -2147467259;
        if ( pfops )
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, IFileOperationProgressSink *, DWORD *), IFileOperation *, IFileOperationProgressSink *, unsigned int *))ppFileOp->lpVtbl->Advise)(
                 ppFileOp->lpVtbl->Advise,
                 ppFileOp,
                 pfops,
                 &v7);
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *), IFileOperation *))ppFileOp->lpVtbl->PerformOperations)(
               ppFileOp->lpVtbl->PerformOperations,
               ppFileOp);
        if ( v5 >= 0 )
          ((void (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, DWORD), IFileOperation *, unsigned int))ppFileOp->lpVtbl->Unadvise)(
            ppFileOp->lpVtbl->Unadvise,
            ppFileOp,
            v7);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppFileOp);
  return v4;
}
