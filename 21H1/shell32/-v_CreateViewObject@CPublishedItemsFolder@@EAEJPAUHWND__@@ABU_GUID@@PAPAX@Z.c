/*
 * XREFs of ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _SHCreateDelegatingTransfer@20 @ 0x69AC6000 (_SHCreateDelegatingTransfer@20.c)
 *     ??0CPublishedItemsFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x69B488AB (--0CPublishedItemsFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C147 (-_IsOnline@CPublishedItemsFolder@@AAE_NXZ.c)
 *     _CFDFolderNotifySourceWrapper_CreateInstance@12 @ 0x69B913B7 (_CFDFolderNotifySourceWrapper_CreateInstance@12.c)
 */

int __thiscall CPublishedItemsFolder::v_CreateViewObject(
        CPublishedItemsFolder *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  HANDLE ProcessHeap; // eax
  CPublishedItemsFolderViewCB *v7; // eax
  CPublishedItemsFolderViewCB *v8; // ebx
  bool IsOnline; // al
  IShellFolderViewCB *v10; // eax
  _DWORD **v11; // ecx
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-4Ch]
  const struct _GUID *v16; // [esp+0h] [ebp-48h]
  const struct _GUID *v17; // [esp+0h] [ebp-48h]
  const struct _GUID *v18; // [esp+0h] [ebp-48h]
  const struct _GUID *v19; // [esp+0h] [ebp-48h]
  const struct _GUID *v20; // [esp+4h] [ebp-44h]
  const struct _GUID *v21; // [esp+4h] [ebp-44h]
  const struct _GUID *v22; // [esp+4h] [ebp-44h]
  const struct _GUID *v23; // [esp+4h] [ebp-44h]
  const struct _GUID *v24; // [esp+4h] [ebp-44h]
  _BYTE v25[12]; // [esp+10h] [ebp-38h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-2Ch]
  _DWORD *v27; // [esp+20h] [ebp-28h]
  SFV_CREATE pcsfv; // [esp+24h] [ebp-24h] BYREF
  IShellView *ppsv[4]; // [esp+34h] [ebp-14h] BYREF
  int v30; // [esp+44h] [ebp-4h]

  v5 = -2147467262;
  v27 = a4;
  *a4 = 0;
  if ( !IsEqualGUID(v16, v20) )
  {
    if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v15), v21) )
    {
      if ( IsEqualGUID(v17, v22) )
        return CFDFolderNotifySourceWrapper_CreateInstance(v27);
      if ( IsEqualGUID(v18, v23) )
        return SHCreateDelegatingTransfer(
                 this != (CPublishedItemsFolder *)24 ? (char *)this + 8 : 0,
                 0,
                 (int)a2,
                 (unsigned int)a3,
                 v27);
      if ( !IsEqualGUID(v19, v24) )
        return v5;
    }
    return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, _DWORD *))this - 3))(
             ***((_DWORD ***)this - 3),
             *((_DWORD *)this - 3),
             a3,
             v27);
  }
  pcsfv.pshf = 0;
  pcsfv.psvOuter = 0;
  LODWORD(v15) = 44;
  pcsfv.cbSize = 16;
  ProcessHeap = GetProcessHeap();
  v7 = (CPublishedItemsFolderViewCB *)HeapAlloc(ProcessHeap, 8u, v15);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v25);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v7;
  v30 = 0;
  IsOnline = CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)((char *)this - 24), (int)this);
  v10 = (IShellFolderViewCB *)CPublishedItemsFolderViewCB::CPublishedItemsFolderViewCB(
                                v8,
                                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 17),
                                IsOnline);
  v30 = -1;
  v11 = (_DWORD **)*((_DWORD *)this - 3);
  pcsfv.psfvcb = v10;
  ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, IShellFolder **))**v11)(
    **v11,
    v11,
    &_GUID_000214e6_0000_0000_c000_000000000046,
    &pcsfv.pshf);
  ppsv[0] = 0;
  v30 = 1;
  v5 = SHCreateShellFolderView(&pcsfv, ppsv);
  if ( v5 >= 0 )
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), IShellView *, const struct _GUID *, _DWORD *))ppsv[0]->lpVtbl->QueryInterface)(
           ppsv[0]->lpVtbl->QueryInterface,
           ppsv[0],
           a3,
           v27);
  SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.pshf);
  SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppsv);
  return v5;
}
