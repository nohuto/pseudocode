/*
 * XREFs of ?Invoke@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@1@Z @ 0x69A8DF78
 * Callers:
 *     ?Invoke@CUICommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A8DF50 (-Invoke@CUICommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CWVTASKITEM::Invoke(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        struct IBindCtx *a5,
        struct IUnknown *a6)
{
  int (__thiscall *v6)(_DWORD, struct IUnknown *, struct IUnknown *, struct IShellItemArray *, struct IBindCtx *); // esi
  struct IUnknown *v7; // eax

  v6 = (int (__thiscall *)(_DWORD, struct IUnknown *, struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))*((_DWORD *)a2 + 11);
  if ( v6 )
    return v6(v6, a3, a6, a4, a5);
  v7 = a3;
  if ( !a3 )
    v7 = a6;
  return (*((int (__thiscall **)(_DWORD, struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))a2 + 9))(
           *((_DWORD *)a2 + 9),
           v7,
           a4,
           a5);
}
