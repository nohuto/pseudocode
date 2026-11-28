/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB2470
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CDefFolderMenu_CreateEx@36 @ 0x69A7849D (_CDefFolderMenu_CreateEx@36.c)
 *     ??0CResultsFolderViewCB@@QAE@PAVCResultsFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB1972 (--0CResultsFolderViewCB@@QAE@PAVCResultsFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CResultsFolder::CreateViewObject(CResultsFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  void *v6; // eax
  IShellFolderViewCB *v7; // eax
  void *v8; // esi
  int v9; // eax
  void *v10; // ecx
  HANDLE v11; // eax
  IContextMenuCB *v12; // eax
  int v13; // ecx
  void *v14; // ecx
  HWND v15; // edx
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-54h]
  void **v19; // [esp-4h] [ebp-54h]
  const struct _GUID *v20; // [esp+0h] [ebp-50h]
  const struct _GUID *v21; // [esp+4h] [ebp-4Ch]
  const struct _GUID *v22; // [esp+4h] [ebp-4Ch]
  const struct _GUID *v23; // [esp+4h] [ebp-4Ch]
  _BYTE v24[12]; // [esp+10h] [ebp-40h] BYREF
  SFV_CREATE pcsfv; // [esp+1Ch] [ebp-34h] BYREF
  unsigned int v26; // [esp+2Ch] [ebp-24h]
  void **ppv; // [esp+30h] [ebp-20h]
  void *lpMem; // [esp+34h] [ebp-1Ch]
  void *v29; // [esp+38h] [ebp-18h] BYREF
  IShellView *ppsv; // [esp+3Ch] [ebp-14h] BYREF
  int v31; // [esp+4Ch] [ebp-4h]

  v4 = -2147467262;
  lpMem = a2;
  v26 = (unsigned int)a3;
  ppv = a4;
  *a4 = 0;
  if ( IsEqualGUID(v20, v21) )
  {
    v4 = -2147467259;
    if ( !*((_DWORD *)this + 18) )
    {
      LODWORD(v18) = 44;
      pcsfv.psvOuter = 0;
      pcsfv.cbSize = 16;
      ProcessHeap = GetProcessHeap();
      v6 = HeapAlloc(ProcessHeap, 8u, v18);
      if ( !v6 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
        _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      lpMem = v6;
      v31 = 0;
      v7 = (IShellFolderViewCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                   (CResultsFolderViewCB *)v6,
                                   (CResultsFolder *)((char *)this - 16),
                                   *((const struct _ITEMIDLIST_ABSOLUTE **)this + 9));
      v31 = -1;
      v8 = v7;
      lpMem = v7;
      pcsfv.psfvcb = v7;
      if ( v7 )
      {
        pcsfv.pshf = this != (CResultsFolder *)16 ? (IShellFolder *)this : 0;
        v4 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v4 >= 0 )
        {
          v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), IShellView *, GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                 ppsv->lpVtbl->QueryInterface,
                 ppsv,
                 &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v29);
          if ( v4 >= 0 )
          {
            v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), IShellView *, unsigned int, void **))ppsv->lpVtbl->QueryInterface)(
                   ppsv->lpVtbl->QueryInterface,
                   ppsv,
                   v26,
                   ppv);
            v10 = v29;
            v4 = v9;
            if ( v9 >= 0 )
              *((_DWORD *)this + 18) = v29;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellView *), IShellView *))ppsv->lpVtbl->Release)(
            ppsv->lpVtbl->Release,
            ppsv);
          v8 = lpMem;
        }
LABEL_16:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        return v4;
      }
      return -2147024882;
    }
  }
  else
  {
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v18), v22) )
    {
      LODWORD(v18) = 16;
      v11 = GetProcessHeap();
      v12 = (IContextMenuCB *)HeapAlloc(v11, 8u, v18);
      v8 = v12;
      if ( !v12 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&pcsfv.pshf);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v19 = ppv;
      v12[2].lpVtbl = 0;
      v15 = (HWND)lpMem;
      v12->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
      v12[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
      v12[3].lpVtbl = (struct IContextMenuCBVtbl *)1;
      v4 = CDefFolderMenu_CreateEx(
             v13,
             v15,
             v13,
             v13,
             this != (CResultsFolder *)16 ? (IShellFolder *)this : 0,
             v12,
             v13,
             v13,
             v19);
      goto LABEL_16;
    }
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v18), v23) )
      return (***((int (__thiscall ****)(_DWORD, _DWORD, unsigned int, void **))this - 1))(
               ***((_DWORD ***)this - 1),
               *((_DWORD *)this - 1),
               v26,
               ppv);
  }
  return v4;
}
