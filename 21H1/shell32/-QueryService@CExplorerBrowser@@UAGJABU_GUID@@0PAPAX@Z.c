/*
 * XREFs of ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AAEXH@Z @ 0x698FB4C2 (-_WaitCursor@CExplorerBrowser@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CInfoBarHostModuleInner@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C97D0 (-QueryService@CInfoBarHostModuleInner@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UAGJABU_GUID@@PAPAX@Z @ 0x69902EC0 (-QueryInterface@CBrowserProgressAggregator@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ @ 0x699031EC (-_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ.c)
 *     ?QueryObject@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x699287A0 (-QueryObject@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryObject@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929E50 (-QueryObject@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AD30 (-QueryInterface@CNavigationSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CWaitCursorManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69932780 (-QueryInterface@CWaitCursorManager@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z @ 0x699699F6 (-CreateInstance@CWaitCursorManager@@SGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __stdcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *Buf1,
        struct _GUID *a3,
        void **ppvOut)
{
  const struct _GUID *v4; // esi
  CExplorerBrowser *v5; // edi
  int Object; // edi
  CExplorerBrowser *v7; // eax
  char *v8; // ecx
  CNavigationSite *v9; // ecx
  int (__stdcall *v10)(CNavigationSite *__hidden, IID *, void **); // edi
  int v11; // eax
  HRESULT (__stdcall *v12)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **); // edi
  HRESULT v13; // eax
  HRESULT Service; // eax
  _DWORD *v16; // eax
  CDefView *v17; // ecx
  int (__stdcall *v18)(CWaitCursorManager *__hidden, IID *, void **); // edi
  int (__stdcall ****v19)(CWaitCursorManager *__hidden, IID *, void **); // eax
  HRESULT (__stdcall *v20)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **); // edi
  HRESULT v21; // eax
  CBrowserProgressAggregator *v22; // ecx
  CInfoBarHostModuleInner *v23; // [esp-10h] [ebp-3Ch]
  int (__stdcall ***v24)(CWaitCursorManager *__hidden, IID *, void **); // [esp-Ch] [ebp-38h]
  struct _GUID *v25; // [esp-8h] [ebp-34h]
  size_t v26; // [esp-4h] [ebp-30h]
  size_t v27; // [esp-4h] [ebp-30h]
  void **v28; // [esp-4h] [ebp-30h]
  struct _GUID *v29; // [esp+4h] [ebp-28h]
  const struct _GUID *v30; // [esp+4h] [ebp-28h]
  unsigned int v31; // [esp+Ch] [ebp-20h]
  unsigned int v32; // [esp+14h] [ebp-18h]
  char *v33; // [esp+18h] [ebp-14h]
  void *ppv; // [esp+24h] [ebp-8h] BYREF

  v4 = Buf1;
  v5 = this;
  *ppvOut = 0;
  LODWORD(v26) = 16;
  if ( !memcmp(Buf1, &SID_STopLevelBrowser, v26) )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), Buf1, a3, ppvOut);
  }
  else
  {
    LODWORD(v27) = 16;
    if ( memcmp(Buf1, &IID_IFolderView, v27) )
    {
      LODWORD(v27) = 16;
      if ( memcmp(Buf1, &IID_IExplorerPaneVisibility, v27) )
      {
        LODWORD(v27) = 16;
        if ( !memcmp(Buf1, &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1, v27) )
        {
          v16 = (_DWORD *)((char *)this + 364);
          if ( !*((_DWORD *)this + 91) )
          {
            if ( PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 91) < 0 )
              goto LABEL_10;
            v16 = (_DWORD *)((char *)this + 364);
          }
          v4 = Buf1;
          Object = (**(int (__thiscall ***)(_DWORD, _DWORD, struct _GUID *, void **))*v16)(
                     **(_DWORD **)*v16,
                     *v16,
                     a3,
                     ppvOut);
          goto LABEL_32;
        }
        LODWORD(v27) = 16;
        if ( memcmp(Buf1, &IID_IBrowserProgressAggregator, v27) )
        {
          LODWORD(v27) = 16;
          if ( !memcmp(Buf1, &IID_ITrackEvents, v27) )
          {
            if ( CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 24)) < 0 )
              goto LABEL_10;
            Service = QISearch(*((void **)this + 223), &`CPerfTrackProvider::QueryInterface'::`2'::qit, a3, ppvOut);
            goto LABEL_31;
          }
          LODWORD(v27) = 16;
          if ( memcmp(Buf1, &IID_IWaitCursorManager, v27) )
          {
            if ( !IsEqualGUID((const struct _GUID *)HIDWORD(v27), v29)
              && (!IsEqualGUID((const struct _GUID *)HIDWORD(v27), v30) || (*((_DWORD *)this + 31) & 0x200) == 0) )
            {
              goto LABEL_10;
            }
            Service = QISearch((char *)this - 24, &stru_69803F80, a3, ppvOut);
            goto LABEL_31;
          }
          v19 = (int (__stdcall ****)(CWaitCursorManager *__hidden, IID *, void **))((char *)this + 360);
          if ( !*((_DWORD *)this + 90) )
          {
            if ( CWaitCursorManager::CreateInstance((const struct _GUID *)HIDWORD(v27), (void **)v29) < 0 )
              goto LABEL_10;
            v19 = (int (__stdcall ****)(CWaitCursorManager *__hidden, IID *, void **))((char *)this + 360);
          }
          v28 = ppvOut;
          v25 = a3;
          v24 = *v19;
          v18 = ***v19;
          if ( v18 == CWaitCursorManager::QueryInterface )
          {
            Service = CWaitCursorManager::QueryInterface((CWaitCursorManager *)v24, a3, ppvOut);
            goto LABEL_31;
          }
LABEL_58:
          Service = ((int (__thiscall *)(int (__stdcall *)(CWaitCursorManager *__hidden, IID *, void **), int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **), struct _GUID *, void **))v18)(
                      v18,
                      v24,
                      v25,
                      v28);
          goto LABEL_31;
        }
        v22 = (CBrowserProgressAggregator *)*((_DWORD *)this + 222);
        if ( v22 )
        {
          v28 = ppvOut;
          v25 = a3;
          v18 = **(int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))v22;
          v24 = (int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))*((_DWORD *)this + 222);
          if ( (char *)v18 == (char *)CBrowserProgressAggregator::QueryInterface )
          {
            Service = CBrowserProgressAggregator::QueryInterface(v22, a3, ppvOut);
            goto LABEL_31;
          }
          goto LABEL_58;
        }
LABEL_59:
        Object = -2147467259;
        goto LABEL_32;
      }
    }
    v17 = (CDefView *)*((_DWORD *)this + 32);
    if ( !v17 )
      goto LABEL_59;
    v28 = ppvOut;
    v25 = a3;
    v18 = **(int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))v17;
    v24 = (int (__stdcall ***)(CWaitCursorManager *__hidden, IID *, void **))*((_DWORD *)this + 32);
    if ( v18 != CDefView::QueryInterface )
      goto LABEL_58;
    Service = CDefView::QueryInterface(v17, a3, ppvOut);
  }
LABEL_31:
  Object = Service;
LABEL_32:
  if ( Object >= 0 )
    return Object;
  v5 = this;
LABEL_10:
  Object = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)v5 + 4), v4, a3, ppvOut);
  if ( Object < 0 )
  {
    v7 = this;
    Object = -2147467263;
    *ppvOut = 0;
    v32 = 0;
    v31 = *((_DWORD *)this + 4);
    if ( v31 )
    {
      ppv = (void *)*((_DWORD *)this + 3);
      v8 = (char *)ppv + 4;
      v33 = (char *)ppv + 4;
      while ( 1 )
      {
        LODWORD(v27) = 16;
        if ( !memcmp(v8, v4, v27) )
          break;
        ppv = (char *)ppv + 24;
        v8 = v33 + 24;
        ++v32;
        v33 += 24;
        if ( v32 >= v31 )
          goto LABEL_15;
      }
      v23 = *(CInfoBarHostModuleInner **)ppv;
      v20 = *(HRESULT (__stdcall **)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **))(**(_DWORD **)ppv + 12);
      if ( v20 == CInfoBarHostModuleInner::QueryService )
        v21 = CInfoBarHostModuleInner::QueryService(v23, v4, a3, ppvOut);
      else
        v21 = ((int (__thiscall *)(_DWORD, CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **))v20)(
                *(_DWORD *)(**(_DWORD **)ppv + 12),
                v23,
                v4,
                a3,
                ppvOut);
      Object = v21;
LABEL_15:
      v7 = this;
    }
    if ( Object < 0 )
    {
      v9 = (CNavigationSite *)*((_DWORD *)v7 + 41);
      if ( !v9 )
        v9 = (CNavigationSite *)*((_DWORD *)v7 + 40);
      *ppvOut = 0;
      Object = -2147467262;
      if ( v9 )
      {
        v10 = **(int (__stdcall ***)(CNavigationSite *__hidden, IID *, void **))v9;
        if ( v10 == CNavigationSite::QueryInterface )
          v11 = CNavigationSite::QueryInterface(v9, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppv);
        else
          v11 = ((int (__thiscall *)(int (__stdcall *)(CNavigationSite *__hidden, IID *, void **), CNavigationSite *, GUID *, void **))v10)(
                  v10,
                  v9,
                  &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                  &ppv);
        Object = v11;
        if ( v11 >= 0 )
        {
          v12 = *(HRESULT (__stdcall **)(CNavigationSite *, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)ppv + 12);
          if ( v12 == CNavigationSite::QueryObject )
            v13 = CNavigationSite::QueryObject((CNavigationSite *)ppv, v4, a3, ppvOut);
          else
            v13 = ((int (__thiscall *)(_DWORD, void *, const struct _GUID *, struct _GUID *, void **))v12)(
                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                    ppv,
                    v4,
                    a3,
                    ppvOut);
          Object = v13;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          v4 = Buf1;
        }
        v7 = this;
      }
      if ( Object < 0 )
        return IUnknown_QueryService(*((IUnknown **)v7 + 9), v4, a3, ppvOut);
    }
  }
  return Object;
}
