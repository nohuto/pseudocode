/*
 * XREFs of ?LoadSlowApplets@CControlPanelAppletList@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@PA_N@Z @ 0x698A51E9
 * Callers:
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A529E (-_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z @ 0x698A9C8A (-_AddAppletsToCategories@CControlPanelAppletList@@AAEJPAUIShellFolder2@@PAUIEnumIDList@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelAppletList::LoadSlowApplets@<eax>(
        CControlPanelAppletList *this@<ecx>,
        int a2@<esi>,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4,
        bool *a5)
{
  int v5; // ebx
  void *v8; // [esp+14h] [ebp-8h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, const IID *const, void **), struct IEnumIDList *, GUID *, void **))a4->lpVtbl->QueryInterface)(
           a4->lpVtbl->QueryInterface,
           a4,
           &_GUID_e9bf9a59_f3cd_45f1_ac65_5e2f179e8c91,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             576,
             1,
             a2);
      if ( v5 >= 0 )
      {
        v5 = CControlPanelAppletList::_AddAppletsToCategories(this, a3, a4, 1);
        if ( !v5 )
          *a5 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    *((_BYTE *)this + 68) = 1;
  }
  return v5;
}
