/*
 * XREFs of ?QueryService@CSharePointView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C1D280
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseShellFolderViewCB@@UAGKXZ @ 0x698EDCB0 (-Release@CBaseShellFolderViewCB@@UAGKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSharePointViewFVCB@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C1C804 (--0CSharePointViewFVCB@@QAE@PAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CSharePointView::QueryService(
        IUnknown **this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppv)
{
  HANDLE ProcessHeap; // eax
  CSharePointViewFVCB *v5; // eax
  struct _ITEMIDLIST_ABSOLUTE *v6; // ecx
  CSharePointViewFVCB *v7; // eax
  CBaseShellFolderViewCB *v8; // edi
  HRESULT Service; // esi
  CSharePointView *v10; // eax
  IUnknown *v11; // ecx
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-20h]
  const struct _GUID *v16; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v18; // [esp+4h] [ebp-18h]
  const struct _GUID *v19; // [esp+4h] [ebp-18h]
  const struct _GUID *v20; // [esp+4h] [ebp-18h]
  _BYTE v21[16]; // [esp+Ch] [ebp-10h] BYREF

  *ppv = 0;
  if ( !IsEqualGUID(v16, v18) )
  {
    if ( IsEqualGUID((const struct _GUID *)HIDWORD(v15), v19) || IsEqualGUID(v17, v20) )
      return QISearch(this - 4, &stru_6981E118, riid, ppv);
    v10 = (CSharePointView *)this;
    v11 = this[441];
    if ( v11 )
    {
      Service = IUnknown_QueryService(v11, guidService, riid, ppv);
      if ( Service >= 0 )
        return Service;
      v10 = (CSharePointView *)this;
    }
    return IUnknown_QueryService(*((IUnknown **)v10 + 6), guidService, riid, ppv);
  }
  LODWORD(v15) = 44;
  ProcessHeap = GetProcessHeap();
  v5 = (CSharePointViewFVCB *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CSharePointViewFVCB::CSharePointViewFVCB(v5, v6);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  Service = QISearch(v7, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  CBaseShellFolderViewCB::Release(v8);
  return Service;
}
