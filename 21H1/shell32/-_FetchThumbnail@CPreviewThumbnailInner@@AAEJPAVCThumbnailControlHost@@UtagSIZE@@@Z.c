/*
 * XREFs of ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728
 * Callers:
 *     ?OnPropertyChanged@CPreviewThumbnailInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9900 (-OnPropertyChanged@CPreviewThumbnailInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2 (-_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QAEJUtagSIZE@@PAPAUIFrameWorkItem@@@Z @ 0x69BE925A (-SetMaxSize@CThumbnailControlHost@@QAEJUtagSIZE@@PAPAUIFrameWorkItem@@@Z.c)
 */

HRESULT __thiscall CPreviewThumbnailInner::_FetchThumbnail(
        IUnknown **this,
        struct CThumbnailControlHost *a2,
        struct tagSIZE a3)
{
  HRESULT ThumbnailControlHost; // esi
  struct IFrameWorkItem **cy; // ebx
  LONG cx; // eax
  struct tagSIZE v8; // [esp-Ch] [ebp-40h]
  const struct _GUID *v9; // [esp+0h] [ebp-34h]
  void **v10; // [esp+4h] [ebp-30h]
  struct CThumbnailControlHost *v11; // [esp+14h] [ebp-20h]
  struct CThumbnailControlHost *v12; // [esp+18h] [ebp-1Ch] BYREF
  struct _GUID v13; // [esp+1Ch] [ebp-18h] BYREF
  int v14; // [esp+30h] [ebp-4h]

  ThumbnailControlHost = 1;
  v11 = a2;
  v12 = a2;
  if ( a3.cx > 0 )
  {
    cy = (struct IFrameWorkItem **)a3.cy;
    if ( a3.cy > 0 )
    {
      if ( a2 )
        goto LABEL_7;
      ThumbnailControlHost = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v12);
      if ( ThumbnailControlHost >= 0 )
      {
        v11 = v12;
LABEL_7:
        v13.Data1 = 0;
        v14 = 0;
        ThumbnailControlHost = IUnknown_QueryServiceObject(
                                 &IID_IFrameManager,
                                 this[35],
                                 (struct IUnknown *)&OID_FrameTaskManager,
                                 (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                                 &v13,
                                 v9,
                                 v10);
        if ( ThumbnailControlHost < 0 )
        {
LABEL_17:
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
          return ThumbnailControlHost;
        }
        cx = (LONG)this[49];
        if ( cx != -1 )
        {
          cy = (struct IFrameWorkItem **)this[49];
LABEL_14:
          *(_DWORD *)&v13.Data2 = 0;
          v8.cy = cx;
          LOBYTE(v14) = 1;
          v8.cx = (LONG)&v13.Data2;
          ThumbnailControlHost = CThumbnailControlHost::SetMaxSize(v11, v8, cy);
          if ( !ThumbnailControlHost )
            ThumbnailControlHost = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, char *, int))(*(_DWORD *)v13.Data1 + 12))(
                                     *(_DWORD *)(*(_DWORD *)v13.Data1 + 12),
                                     v13.Data1,
                                     *(_DWORD *)&v13.Data2,
                                     (char *)this + 232,
                                     1);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13.Data2);
          goto LABEL_17;
        }
        cx = (LONG)this[48];
        if ( cx != -1 )
        {
          if ( !this[45] )
            goto LABEL_14;
          cy = (struct IFrameWorkItem **)this[48];
        }
        cx = a3.cx;
        goto LABEL_14;
      }
    }
  }
  return ThumbnailControlHost;
}
