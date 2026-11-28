/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698C5329
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C55B0 (-Dispatch@CControlPanelDataWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     ??0CControlPanelDataWorkItem@@QAE@XZ @ 0x698AFA3A (--0CControlPanelDataWorkItem@@QAE@XZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanelAppletList@@PAVCControlPanelCategoryList@@PAVCControlPanelTasks@@_NPAUIUnknown@@PAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698F31C0 (-Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanel.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __thiscall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        bool a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  HANDLE ProcessHeap; // eax
  CControlPanelDataWorkItem *v6; // eax
  CControlPanelDataWorkItem *v7; // eax
  int v8; // ecx
  int v9; // ecx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-58h]
  void **v13; // [esp+4h] [ebp-54h]
  struct _GUID v14; // [esp+18h] [ebp-40h] BYREF
  _BYTE v15[16]; // [esp+28h] [ebp-30h] BYREF
  _BYTE v16[4]; // [esp+38h] [ebp-20h] BYREF
  _BYTE v17[24]; // [esp+3Ch] [ebp-1Ch] BYREF
  int v18; // [esp+54h] [ebp-4h]

  v14.Data1 = (unsigned int)a3;
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 216) || *((_BYTE *)this + 185) )
      CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this);
  }
  else
  {
    *((_BYTE *)this + 184) = 1;
    CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 48) + 8))(
      *(_DWORD *)(**((_DWORD **)this + 48) + 8),
      *((_DWORD *)this + 48));
    LODWORD(v11) = 76;
    ProcessHeap = GetProcessHeap();
    v6 = (CControlPanelDataWorkItem *)HeapAlloc(ProcessHeap, 8u, v11);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v7 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v6);
    v18 = -1;
    *((_DWORD *)this + 48) = v7;
    if ( v7 )
      v14.Data1 = CControlPanelDataWorkItem::Initialize(
                    v7,
                    this,
                    *((struct CControlPanelAppletList **)this + 43),
                    *((struct CControlPanelCategoryList **)this + 44),
                    *((struct CControlPanelTasks **)this + 45),
                    0,
                    *((struct IUnknown **)this + 35),
                    (struct IShellFolder2 *)v14.Data1,
                    a4);
    else
      v14.Data1 = -2147024882;
    ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))a4->lpVtbl->Release)(
      a4->lpVtbl->Release,
      a4);
    if ( (v14.Data1 & 0x80000000) == 0
      && IUnknown_QueryServiceObject(
           &IID_IFrameManager,
           *((IUnknown **)this + 35),
           (struct IUnknown *)&OID_FrameTaskManager,
           (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
           &v14,
           v12,
           v13) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, unsigned int, _DWORD, GUID *, int))(*(_DWORD *)v14.Data1 + 12))(
        *(_DWORD *)(*(_DWORD *)v14.Data1 + 12),
        v14.Data1,
        *((_DWORD *)this + 48),
        &_GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1);
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v14.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)v14.Data1 + 8),
        v14.Data1);
    }
    if ( (byte_69D46941 & 0x10) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, 1, v16);
      if ( (byte_69D46941 & 0x10) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v9, 1, v15);
    }
    *(_DWORD *)&v14.Data4[4] = 0;
    *(_DWORD *)&v14.Data2 = 1;
    *(_DWORD *)v14.Data4 = 245;
    OperationEnd((OPERATION_END_PARAMETERS *)&v14.Data2);
  }
}
