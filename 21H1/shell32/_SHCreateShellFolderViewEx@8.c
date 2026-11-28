/*
 * XREFs of _SHCreateShellFolderViewEx@8 @ 0x69AD12A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CWrapOldCallback@@QAE@PAU_CSFV@@@Z @ 0x69AD0D66 (--0CWrapOldCallback@@QAE@PAU_CSFV@@@Z.c)
 */

HRESULT __stdcall SHCreateShellFolderViewEx(CSFV *pcsfv, IShellView **ppsv)
{
  IShellFolderViewCB *v2; // esi
  HANDLE ProcessHeap; // eax
  CWrapOldCallback *v4; // eax
  IShellFolderViewCB *v5; // edi
  HRESULT v6; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  SFV_CREATE v10; // [esp+Ch] [ebp-10h] BYREF

  v2 = 0;
  v10.cbSize = 16;
  v10.pshf = pcsfv->pshf;
  v10.psvOuter = pcsfv->psvOuter;
  if ( pcsfv->pfnCallback )
  {
    LODWORD(v9) = 60;
    ProcessHeap = GetProcessHeap();
    v4 = (CWrapOldCallback *)HeapAlloc(ProcessHeap, 8u, v9);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&v10.pshf);
      _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v2 = (IShellFolderViewCB *)CWrapOldCallback::CWrapOldCallback(v4, pcsfv);
    v5 = v2;
  }
  else
  {
    v5 = 0;
  }
  v10.psfvcb = v2;
  v6 = SHCreateShellFolderView(&v10, ppsv);
  if ( v5 )
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), IShellFolderViewCB *))v2->lpVtbl[2].MessageSFVCB)(
      v2->lpVtbl[2].MessageSFVCB,
      v2);
  return v6;
}
