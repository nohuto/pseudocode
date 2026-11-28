/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0
 * Callers:
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1930 (-OnContentsChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1960 (-LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UAGJPBG@Z @ 0x698BBC30 (-Notify@CReadingPaneModuleInner@@UAGJPBG@Z.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CGJPAUHWND__@@IIJ@Z @ 0x698E71D0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF240 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEF270 (-OnSelectionChanged@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251 (-IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF6C9 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z @ 0x69BEF83B (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z.c)
 */

void __thiscall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  BOOL v3; // ebx
  HWND v4; // eax
  int v6; // edx
  struct IUnknown **v7; // [esp+0h] [ebp-48h]
  struct IUnknown *v8; // [esp+4h] [ebp-44h]
  _DWORD v9[5]; // [esp+10h] [ebp-38h] BYREF
  BOOL value; // [esp+24h] [ebp-24h] BYREF
  BOOL v11; // [esp+28h] [ebp-20h] BYREF
  void *v12; // [esp+2Ch] [ebp-1Ch] BYREF
  int v13; // [esp+30h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+34h] [ebp-14h] BYREF
  int v15; // [esp+44h] [ebp-4h]

  if ( *((_DWORD *)this + 52) && !SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 54) )
  {
    v3 = 0;
    *((_DWORD *)this + 54) = 1;
    ppvOut[0] = 0;
    v15 = 0;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           ppvOut) < 0 )
      goto LABEL_17;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v4 = (HWND)(*(int (__thiscall **)(CReadingPaneModuleHost *))(*(_DWORD *)this + 180))(this);
      ShowWindow(v4, 0);
    }
    v12 = 0;
    LOBYTE(v15) = 1;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &IID_IFolderView,
           &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v12) >= 0 )
    {
      v13 = 0;
      LOBYTE(v15) = 2;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)v12 + 32))(
             *(_DWORD *)(*(_DWORD *)v12 + 32),
             v12,
             1,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v13) >= 0 )
      {
        v6 = *((_DWORD *)this + 58);
        if ( v6 )
        {
          (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, 0);
          ATL::AtlComPtrAssign(v7, v8);
        }
        IUnknown_GetCurrentBrowserProgressSession((struct IUnknown *)v7, (unsigned int *)v8);
        v9[0] = v11;
        v9[1] = a2;
        v9[3] = ppvOut[0];
        v9[4] = v13;
        v9[2] = this;
        v3 = CReadingPaneModuleHost::_QueueUpdateWorkItem(this, (const struct READINGPANEHOST_UPDATE_PARAMS *)v9) >= 0;
      }
      else if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"PreviewHandlerRunning", &v11) >= 0 && v11 )
      {
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut[0]);
      }
      LOBYTE(v15) = 1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v13);
    }
    LOBYTE(v15) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
    if ( !v3 )
LABEL_17:
      *((_DWORD *)this + 54) = 0;
    v15 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  }
}
