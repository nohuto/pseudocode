/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@@Z @ 0x69BED589 (-SetInfo@CPreviewTitleAreaWorkItem@@QAEJPAVCPreviewTitleAreaInner@@PBGPAUIPropertyStoreCache@@PA.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AAE_NPAUIFrameTaskManager@@@Z @ 0x69BEDE41 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AAE_NPAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AAEJPAPAG@Z @ 0x69BEE2E5 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AAEJPAPAG@Z.c)
 */

HRESULT __thiscall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  CPreviewTitleAreaInner *v4; // esi
  struct IFrameTaskManager *v5; // ecx
  HRESULT NullSelectTitleString; // ebx
  CFrameWorkItem *v7; // eax
  CFrameWorkItem *v8; // edi
  size_t v10; // [esp-4h] [ebp-34h]
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-2Ch]
  struct _GUID v14; // [esp+18h] [ebp-18h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v4 = (CPreviewTitleAreaInner *)this;
  NullSelectTitleString = IUnknown_QueryServiceObject(
                            &IID_IFrameManager,
                            this[35],
                            (struct IUnknown *)&OID_FrameTaskManager,
                            (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                            &v14,
                            v11,
                            v12);
  if ( NullSelectTitleString >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache(v4, (int)v4, v5) )
    {
      v7 = (CFrameWorkItem *)operator new(0x68u);
      v8 = v7;
      *(_DWORD *)&v14.Data2 = v7;
      v15 = 0;
      if ( v7 )
      {
        LODWORD(v10) = 104;
        memset(v7, 0, v10);
        CFrameWorkItem::CFrameWorkItem(v8);
        *(_DWORD *)v8 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_DWORD *)v8 + 10) = 0;
        *((_DWORD *)v8 + 11) = 0;
      }
      else
      {
        v8 = 0;
      }
      v15 = -1;
      if ( v8 )
      {
        NullSelectTitleString = CPreviewTitleAreaInner::_GetNullSelectTitleString(
                                  (struct _GUID *)v4,
                                  (unsigned __int16 **)&v14.Data2);
        if ( NullSelectTitleString >= 0 )
        {
          NullSelectTitleString = CPreviewTitleAreaWorkItem::SetInfo(
                                    v8,
                                    v4,
                                    *(const unsigned __int16 **)&v14.Data2,
                                    *((struct IPropertyStoreCache **)v4 + 47),
                                    a2,
                                    a3,
                                    a4,
                                    *((struct IUnknown **)v4 + 35));
          if ( NullSelectTitleString >= 0 )
          {
            NullSelectTitleString = (*(int (__thiscall **)(_DWORD, unsigned int, CFrameWorkItem *, int *, int))(*(_DWORD *)v14.Data1 + 12))(
                                      *(_DWORD *)(*(_DWORD *)v14.Data1 + 12),
                                      v14.Data1,
                                      v8,
                                      TOID_PreviewTitleAreaTask,
                                      1);
            if ( NullSelectTitleString >= 0 )
              IUnknown_Set(this + 48, (IUnknown *)v8);
          }
          CoTaskMemFree(*(LPVOID *)&v14.Data2);
        }
        (*(void (__thiscall **)(_DWORD, CFrameWorkItem *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        if ( NullSelectTitleString >= 0 )
          goto LABEL_16;
        v4 = (CPreviewTitleAreaInner *)this;
      }
      else
      {
        NullSelectTitleString = -2147024882;
      }
      *((_DWORD *)v4 + 46) = -1;
      SafeRelease<ICapabilities>((int *)v4 + 47);
    }
LABEL_16:
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v14.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v14.Data1 + 8),
      v14.Data1);
  }
  return NullSelectTitleString;
}
