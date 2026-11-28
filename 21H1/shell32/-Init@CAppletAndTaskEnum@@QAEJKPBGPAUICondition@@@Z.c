/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69B82EFB (-CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??0CControlPanelTasks@@QAE@XZ @ 0x698EC2C1 (--0CControlPanelTasks@@QAE@XZ.c)
 *     ??0CControlPanelAppletList@@QAE@XZ @ 0x698EC319 (--0CControlPanelAppletList@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 */

int __thiscall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  int v5; // esi
  const unsigned __int16 *v6; // ecx
  __int16 v7; // ax
  bool v8; // zf
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CControlPanelAppletList *v11; // eax
  HANDLE v12; // eax
  void *v13; // eax
  void *v14; // ecx
  CControlPanelTasks *v15; // eax
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-48h]
  _BYTE v19[12]; // [esp+10h] [ebp-34h] BYREF
  _BYTE v20[12]; // [esp+1Ch] [ebp-28h] BYREF
  void *lpMem; // [esp+28h] [ebp-1Ch]
  struct IShellFolder2 *v22; // [esp+2Ch] [ebp-18h] BYREF
  struct IEnumIDList *v23[4]; // [esp+30h] [ebp-14h] BYREF
  int v24; // [esp+40h] [ebp-4h]

  v5 = 0;
  v23[0] = 0;
  if ( !a3 )
    goto LABEL_8;
  v6 = a3;
  *((_BYTE *)this + 36) = 1;
  do
    v7 = *v6++;
  while ( v7 != LOWORD(v23[0]) );
  v5 = _AllocStringWorker<CTCoAllocPolicy>(a3, v6 - (a3 + 1), v6 - (a3 + 1), (char **)this + 7);
  if ( v5 >= 0 )
  {
    if ( a4 )
      v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
             a4->lpVtbl->QueryInterface,
             a4,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (char *)this + 32);
    if ( v5 >= 0 )
    {
LABEL_8:
      v8 = *((_BYTE *)this + 36) == 0;
      v22 = 0;
      v23[0] = 0;
      if ( !v8 )
      {
        LODWORD(v18) = 72;
        ProcessHeap = GetProcessHeap();
        v10 = HeapAlloc(ProcessHeap, 8u, v18);
        if ( !v10 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
          _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        lpMem = v10;
        v11 = CControlPanelAppletList::CControlPanelAppletList((CControlPanelAppletList *)v10);
        v24 = -1;
        *((_DWORD *)this + 4) = v11;
        if ( v11 )
          v5 = CControlPanelAppletList::EnsureLoaded(v11, a2, &v22, v23);
        else
          v5 = -2147024882;
      }
      if ( v5 >= 0 )
      {
        LODWORD(v18) = 96;
        v12 = GetProcessHeap();
        v13 = HeapAlloc(v12, 8u, v18);
        if ( !v13 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
          _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        lpMem = v13;
        v24 = 1;
        v15 = CControlPanelTasks::CControlPanelTasks((CControlPanelTasks *)v13);
        v24 = -1;
        *((_DWORD *)this + 5) = v15;
        if ( v15 )
        {
          v5 = CControlPanelTasks::EnsureLoaded(v15, v22, v23[0], a2);
          if ( v5 < 0 && *((_BYTE *)this + 36) )
            v5 = 0;
        }
        else
        {
          v5 = -2147024882;
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)&v22);
        SafeRelease<IFolderFilter>((int *)v23);
        if ( v5 >= 0 && *((_BYTE *)this + 36) )
          return CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
      }
    }
  }
  return v5;
}
