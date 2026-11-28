/*
 * XREFs of ?CreateFileFolderContextMenu@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69A75D54
 * Callers:
 *     _SHELL32_CreateFileFolderContextMenu@20 @ 0x69AD46F0 (_SHELL32_CreateFileFolderContextMenu@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A76E47 (-SetAssociationInfoForBackgroundMenu@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CreateFileFolderContextMenu@<eax>(
        const ITEMIDLIST *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUnknown *a3,
        IID *a4,
        void **a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v8; // edi
  HANDLE ProcessHeap; // eax
  IContextMenuCB *v10; // eax
  IContextMenuCB *v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-58h]
  const struct _GUID *v15; // [esp+0h] [ebp-54h]
  void **v16; // [esp+4h] [ebp-50h]
  _BYTE v17[16]; // [esp+Ch] [ebp-48h] BYREF
  IID *riid; // [esp+1Ch] [ebp-38h]
  void **ppv; // [esp+20h] [ebp-34h]
  HWND v20; // [esp+24h] [ebp-30h]
  DEFCONTEXTMENU pdcm; // [esp+28h] [ebp-2Ch] BYREF
  void *v22; // [esp+4Ch] [ebp-8h] BYREF

  v20 = (HWND)a3;
  riid = a4;
  ppv = a5;
  v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v22);
  if ( v8 >= 0 )
  {
    LODWORD(v14) = 12;
    ProcessHeap = GetProcessHeap();
    v10 = (IContextMenuCB *)HeapAlloc(ProcessHeap, 8u, v14);
    v11 = v10;
    if ( !v10 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v10->lpVtbl = (struct IContextMenuCBVtbl *)&CDefBackgroundMenuCB::`vftable';
    v10[1].lpVtbl = (struct IContextMenuCBVtbl *)1;
    v10[2].lpVtbl = (struct IContextMenuCBVtbl *)ILClone(a1);
    pdcm.hwnd = v20;
    pdcm.psf = (IShellFolder *)v22;
    memset(&pdcm.cidl, 0, 20);
    pdcm.pcmcb = v11;
    pdcm.pidlFolder = a1;
    v8 = SetAssociationInfoForBackgroundMenu((const struct _ITEMIDLIST_ABSOLUTE *)&pdcm.punkAssociationInfo, v15, v16);
    if ( v8 >= 0 )
      v8 = SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenuCB *), IContextMenuCB *))v11->lpVtbl->Release)(
      v11->lpVtbl->Release,
      v11);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
  }
  return v8;
}
