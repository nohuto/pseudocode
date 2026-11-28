/*
 * XREFs of ?get_State@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698C9179
 * Callers:
 *     ?get_State@CUICommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x698C9120 (-get_State@CUICommand@@UAGJPAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSelectionState@@YG?AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z @ 0x698F3DA3 (-GetSelectionState@@YG-AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z.c)
 */

int __thiscall CWVTASKITEM::get_State(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        int a5,
        int *a6)
{
  int v6; // esi
  int (__thiscall *v7)(_DWORD, struct IUnknown *, struct IShellItemArray *, int, int *); // ebx

  v6 = 0;
  *a6 = 2;
  if ( GetSelectionState(a2, a4) != 1 )
  {
    v7 = (int (__thiscall *)(_DWORD, struct IUnknown *, struct IShellItemArray *, int, int *))*((_DWORD *)a2 + 8);
    if ( v7 )
      return v7(v7, a3, a4, a5, a6);
    else
      *a6 = 0;
  }
  return v6;
}
