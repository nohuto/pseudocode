/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF16A9
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z @ 0x698AF816 (-IUnknown_QueryServiceObject@@YGJPAUIUnknown@@ABU_GUID@@11PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CControlPanelIconWorkItem@@QAE@PAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF018C (--0CControlPanelIconWorkItem@@QAE@PAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z.c)
 *     ?Initialize@CControlPanelIconWorkItem@@QAEJPAUIUnknown@@@Z @ 0x69BF05F1 (-Initialize@CControlPanelIconWorkItem@@QAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        struct IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        bool a4)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  void **v8; // eax
  void **v9; // ebx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-3Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-38h]
  void **v14; // [esp+4h] [ebp-34h]
  _BYTE v15[12]; // [esp+10h] [ebp-28h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-1Ch]
  struct CControlPanelItem *v17; // [esp+20h] [ebp-18h]
  struct _GUID v18; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  v5 = -2147024882;
  v17 = a3;
  LODWORD(v12) = 64;
  LOBYTE(v18.Data1) = a4;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v7;
  v8 = (void **)CControlPanelIconWorkItem::CControlPanelIconWorkItem(
                  (CControlPanelIconWorkItem *)v7,
                  a2,
                  v17,
                  v18.Data1);
  v19 = -1;
  v9 = v8;
  if ( v8 )
  {
    v5 = CControlPanelIconWorkItem::Initialize(v8, this[35]);
    if ( v5 >= 0 )
    {
      v5 = IUnknown_QueryServiceObject(
             &IID_IFrameManager,
             this[35],
             (struct IUnknown *)&OID_FrameTaskManager,
             (struct IUnknown *)&_GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v18,
             v13,
             v14);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, unsigned int, void **, GUID *, _DWORD))(*(_DWORD *)v18.Data1 + 12))(
               *(_DWORD *)(*(_DWORD *)v18.Data1 + 12),
               v18.Data1,
               v9,
               &_GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
               0);
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v18.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)v18.Data1 + 8),
          v18.Data1);
      }
      (*((void (__thiscall **)(_DWORD, void **))*v9 + 2))(*((_DWORD *)*v9 + 2), v9);
    }
  }
  return v5;
}
