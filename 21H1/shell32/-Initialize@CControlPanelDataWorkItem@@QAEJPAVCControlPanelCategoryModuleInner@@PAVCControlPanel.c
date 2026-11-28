/*
 * XREFs of ?Initialize@CControlPanelDataWorkItem@@QAEJPAVCControlPanelCategoryModuleInner@@PAVCControlPanelAppletList@@PAVCControlPanelCategoryList@@PAVCControlPanelTasks@@_NPAUIUnknown@@PAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698F31C0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ @ 0x698AEE90 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UAGJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698C5329 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QAEX_NPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x698F3251 (-IUnknown_GetCurrentBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 */

int __thiscall CControlPanelDataWorkItem::Initialize(
        void **this,
        struct CControlPanelCategoryModuleInner *a2,
        struct CControlPanelAppletList *a3,
        struct CControlPanelCategoryList *a4,
        struct CControlPanelTasks *a5,
        bool a6,
        struct IUnknown *punk,
        struct IShellFolder2 *a8,
        struct IEnumIDList *a9)
{
  struct IUnknown *v11; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  IUnknown_QueryService(punk, &IID_ITrackEvents, &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f, this + 18);
  IUnknown_GetCurrentBrowserProgressSession(v11, savedregs);
  this[10] = a2;
  this[14] = a3;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 1);
  this[15] = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 1);
  this[16] = a5;
  _InterlockedIncrement((volatile signed __int32 *)a5 + 16);
  *((_BYTE *)this + 54) = a6;
  if ( a8 )
  {
    this[11] = a8;
    *((_BYTE *)this + 52) = 1;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))a8->lpVtbl->AddRef)(
      a8->lpVtbl->AddRef,
      a8);
    this[12] = a9;
    ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))a9->lpVtbl->AddRef)(
      a9->lpVtbl->AddRef,
      a9);
  }
  return 0;
}
