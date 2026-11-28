/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ??0CControlPanelDataWorkItem@@QAE@XZ @ 0x698AFA3A (--0CControlPanelDataWorkItem@@QAE@XZ.c)
 *     ?LayoutInitialized@CControlPanelPage@@UAGJXZ @ 0x698D7BA0 (-LayoutInitialized@CControlPanelPage@@UAGJXZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanelAppletList@@PAVCControlPanelCategoryList@@PAVCControlPanelTasks@@_NPAUIUnknown@@PAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698F31C0 (-Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanel.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698F4B48 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z @ 0x698F751C (-CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     _SHGetStockIconInfo@12 @ 0x6995F4B0 (_SHGetStockIconInfo@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  void *v1; // eax
  int v2; // ecx
  HRESULT CategoryOfPage; // ebx
  HANDLE ProcessHeap; // eax
  CControlPanelDataWorkItem *v5; // eax
  CControlPanelDataWorkItem *v6; // eax
  void *v8; // ecx
  size_t v9; // [esp-1Ch] [ebp-290h]
  SIZE_T v10; // [esp-1Ch] [ebp-290h]
  unsigned int v11; // [esp-18h] [ebp-28Ch]
  const struct _GUID *v12; // [esp-18h] [ebp-28Ch]
  int *v13; // [esp-14h] [ebp-288h]
  void **v14; // [esp-14h] [ebp-288h]
  LPITEMIDLIST v15; // [esp-10h] [ebp-284h]
  const struct _ITEMIDLIST_ABSOLUTE *v16; // [esp-Ch] [ebp-280h]
  void *lpMem; // [esp+10h] [ebp-264h]
  SHSTOCKICONINFO psii; // [esp+14h] [ebp-260h] BYREF
  void *ppvOut; // [esp+22Ch] [ebp-48h] BYREF
  LPITEMIDLIST ppidl; // [esp+230h] [ebp-44h] BYREF
  struct _GUID punk; // [esp+234h] [ebp-40h] BYREF
  _BYTE v22[16]; // [esp+244h] [ebp-30h] BYREF
  _BYTE v23[4]; // [esp+254h] [ebp-20h] BYREF
  _BYTE v24[24]; // [esp+258h] [ebp-1Ch] BYREF
  int v25; // [esp+270h] [ebp-4h]

  CControlPanelPage::LayoutInitialized(this);
  v1 = (void *)*((_DWORD *)this + 19);
  *((_BYTE *)this + 41) = 0;
  lpMem = v1;
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 144));
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    v16 = (const struct _ITEMIDLIST_ABSOLUTE *)ppvOut;
    CategoryOfPage = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)ppvOut + 20))(*(_DWORD *)(*(_DWORD *)ppvOut + 20));
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject((IUnknown *)punk.Data1, &ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(v16, (enum tagCPCAT *)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1);
        v15 = ppidl;
        *((_BYTE *)this + 72) = *((_DWORD *)this + 19) == -1;
        CoTaskMemFree(v15);
      }
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)punk.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)punk.Data1 + 8),
        punk.Data1);
    }
    v13 = (int *)ppvOut;
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8));
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_DWORD *)this + 12) )
      {
        if ( lpMem != *((void **)this + 19) )
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this - 36);
      }
      else
      {
        if ( (byte_69D46941 & 4) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v2, 1, v23);
        *(_DWORD *)&punk.Data2 = 1;
        *(_DWORD *)punk.Data4 = 245;
        *(_DWORD *)&punk.Data4[4] = 0;
        OperationStart((OPERATION_START_PARAMETERS *)&punk.Data2);
        LODWORD(v9) = 532;
        memset(&psii.hIcon, 0, v9);
        psii.cbSize = 536;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_DWORD *)this + 16) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *((_DWORD *)this + 17) = psii.hIcon;
        }
        if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_698541C8, 0, (const unsigned __int16 *)((char *)this + 113), v11, v13) >= 0
          && *((_BYTE *)this + 113) )
        {
          *(_BYTE *)(*((_DWORD *)this + 9) + 92) = 1;
        }
        LODWORD(v10) = 76;
        ProcessHeap = GetProcessHeap();
        v5 = (CControlPanelDataWorkItem *)HeapAlloc(ProcessHeap, 8u, v10);
        if ( !v5 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
          _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        v25 = 0;
        v6 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v5);
        v25 = -1;
        *((_DWORD *)this + 12) = v6;
        if ( v6 )
          CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                             v6,
                             (CControlPanelCategoryModuleInner *)((char *)this - 144),
                             *((struct CControlPanelAppletList **)this + 7),
                             *((struct CControlPanelCategoryList **)this + 8),
                             *((struct CControlPanelTasks **)this + 9),
                             *((_BYTE *)this + 72),
                             *((struct IUnknown **)this - 1),
                             0,
                             0);
        else
          CategoryOfPage = -2147024882;
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this - 36);
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = IUnknown_QueryServiceObject(
                               (struct IUnknown *)&OID_FrameTaskManager,
                               &_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               &punk,
                               v12,
                               v14);
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, GUID *, int))(*(_DWORD *)punk.Data1
                                                                                                + 12))(
                                 *(_DWORD *)(*(_DWORD *)punk.Data1 + 12),
                                 punk.Data1,
                                 *((_DWORD *)this + 12),
                                 &_GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                 1);
              (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)punk.Data1 + 8))(
                *(_DWORD *)(*(_DWORD *)punk.Data1 + 8),
                punk.Data1);
            }
          }
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 41) && !*((_BYTE *)this + 42) && !*((_BYTE *)this + 72) && (byte_69D46941 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, 1, v22);
  *((_BYTE *)this + 93) = 1;
  return CategoryOfPage;
}
