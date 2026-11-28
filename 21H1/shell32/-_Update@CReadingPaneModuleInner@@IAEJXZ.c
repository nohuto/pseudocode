/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2
 * Callers:
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1930 (-OnContentsChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1960 (-LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UAGJPBG@Z @ 0x698BBC30 (-Notify@CReadingPaneModuleInner@@UAGJPBG@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF240 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF270 (-OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z @ 0x698B29AF (-_UpdateCoverSheets@CReadingPaneModuleInner@@IAEXW4COVER_SHEET_STATE@1@PBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251 (-IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x69BEF767 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 */

int __thiscall CReadingPaneModuleInner::_Update(IUnknown **this)
{
  int updated; // esi
  int v3; // ebx
  IUnknown *v5; // ecx
  struct IUnknown *v6; // [esp+0h] [ebp-38h]
  struct IUnknown *v7; // [esp+0h] [ebp-38h]
  unsigned int *v8; // [esp+4h] [ebp-34h]
  _DWORD v9[3]; // [esp+10h] [ebp-28h] BYREF
  int v10; // [esp+1Ch] [ebp-1Ch]
  void *ppvOut; // [esp+20h] [ebp-18h] BYREF
  int v12[4]; // [esp+24h] [ebp-14h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  updated = 0;
  v10 = 0;
  if ( this[41] && this[44] )
  {
    ppvOut = 0;
    v3 = 1;
    v13 = 0;
    if ( IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_7;
    v12[0] = 0;
    LOBYTE(v13) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           1,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v12) >= 0 )
    {
      v5 = this[43];
      v3 = 0;
      if ( v5 )
      {
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD))v5->__vftable[1].AddRef)(
          v5->__vftable[1].AddRef,
          v5,
          0);
        Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(this + 43);
      }
      IUnknown_GetCurrentBrowserProgressSession(v6, v8);
      v9[0] = v10;
      v9[2] = v12[0];
      v9[1] = this;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(
                  (CReadingPaneModuleInner *)this,
                  (const struct READINGPANE_UPDATE_PARAMS *)v9);
      this[45] = (IUnknown *)IsReadingPaneVisible(v7);
    }
    else
    {
      updated = v10;
    }
    LOBYTE(v13) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v12);
    if ( v3 )
    {
LABEL_7:
      this[45] = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets((int)this, 0, 0, 0);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return updated;
}
