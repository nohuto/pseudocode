/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEC974
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEBF7D (-_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@PAUIShellItemArray@@KKPAUIUnknown@@HH@Z @ 0x69BEAE07 (-SetInfo@CMetadataExtractorWorkItem@@QAEJPAVCPreviewMetadataInner@@HPBG1PAUIPropertyStoreCache@@.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AAEHPAUIFrameTaskManager@@@Z @ 0x69BEBB21 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AAEHPAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IAEJPAPAG0@Z @ 0x69BEC123 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IAEJPAPAG0@Z.c)
 */

HRESULT __userpurge CPreviewMetadataInner::_QueueUpExtractionWorkItem@<eax>(
        CPreviewMetadataInner *this@<ecx>,
        int a2@<esi>,
        struct IShellItemArray *a3,
        unsigned int a4,
        unsigned int a5)
{
  IUnknown *v6; // ecx
  struct IFrameTaskManager *v7; // ecx
  HRESULT v8; // edi
  HANDLE ProcessHeap; // eax
  CFrameWorkItem *v10; // eax
  CFrameWorkItem *v11; // edi
  BOOL v12; // esi
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-44h]
  size_t v16; // [esp-4h] [ebp-44h]
  const struct _GUID *v17; // [esp+0h] [ebp-40h]
  void **v18; // [esp+4h] [ebp-3Ch]
  char v19[12]; // [esp+10h] [ebp-30h] BYREF
  struct IShellItemArray *v20; // [esp+1Ch] [ebp-24h]
  int NullSelectPropLists; // [esp+20h] [ebp-20h]
  struct _GUID v22; // [esp+24h] [ebp-1Ch] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v6 = (IUnknown *)*((_DWORD *)this + 35);
  v20 = a3;
  v8 = IUnknown_QueryServiceObject(
         &IID_IFrameManager,
         v6,
         (struct IUnknown *)&OID_FrameTaskManager,
         (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
         &v22,
         v17,
         v18);
  if ( v8 >= 0 )
  {
    if ( CPreviewMetadataInner::_EnsureNullSelectCache(this, a2, v7) )
    {
      LODWORD(v15) = 120;
      ProcessHeap = GetProcessHeap();
      v10 = (CFrameWorkItem *)HeapAlloc(ProcessHeap, 8u, v15);
      v11 = v10;
      if ( !v10 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *(_DWORD *)v22.Data4 = v10;
      v12 = 0;
      LODWORD(v16) = 120;
      v23 = 0;
      memset(v10, 0, v16);
      CFrameWorkItem::CFrameWorkItem(v11);
      v23 = -1;
      *(_DWORD *)v11 = &CMetadataExtractorWorkItem::`vftable';
      *((_DWORD *)v11 + 10) = 0;
      *((_DWORD *)v11 + 11) = 0;
      NullSelectPropLists = CPreviewMetadataInner::_GetNullSelectPropLists(
                              (struct _GUID *)this,
                              (unsigned __int16 **)&v22.Data2,
                              (unsigned __int16 **)v22.Data4);
      if ( NullSelectPropLists >= 0 )
      {
        if ( *((_DWORD *)this + 58) )
          v12 = a5 == 0;
        NullSelectPropLists = CMetadataExtractorWorkItem::SetInfo(
                                v11,
                                this,
                                *((_DWORD *)this + 48),
                                *(LPCWSTR *)v22.Data4,
                                *(const unsigned __int16 **)&v22.Data2,
                                *((struct IPropertyStoreCache **)this + 56),
                                (IUnknown *)v20,
                                a4,
                                a5,
                                *((struct IUnknown **)this + 35),
                                v12,
                                *((_DWORD *)this + 58));
        if ( NullSelectPropLists >= 0 )
        {
          NullSelectPropLists = (*(int (__thiscall **)(_DWORD, unsigned int, CFrameWorkItem *, int *, int))(*(_DWORD *)v22.Data1 + 12))(
                                  *(_DWORD *)(*(_DWORD *)v22.Data1 + 12),
                                  v22.Data1,
                                  v11,
                                  TOID_PreviewPropertyTask,
                                  1);
          if ( NullSelectPropLists >= 0 )
          {
            SafeRelease<IBrowserProgressSessionProvider>((int *)this + 57);
            *((_DWORD *)this + 57) = v11;
            (*(void (__thiscall **)(_DWORD, CFrameWorkItem *))(*(_DWORD *)v11 + 4))(
              *(_DWORD *)(*(_DWORD *)v11 + 4),
              v11);
          }
        }
        CoTaskMemFree(*(LPVOID *)&v22.Data2);
        CoTaskMemFree(*(LPVOID *)v22.Data4);
      }
      (*(void (__thiscall **)(_DWORD, CFrameWorkItem *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      v8 = NullSelectPropLists;
      if ( NullSelectPropLists < 0 )
      {
        *((_DWORD *)this + 55) = -1;
        SafeRelease<ICapabilities>((int *)this + 56);
      }
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v22.Data1 + 8))(
      *(_DWORD *)(*(_DWORD *)v22.Data1 + 8),
      v22.Data1);
  }
  return v8;
}
