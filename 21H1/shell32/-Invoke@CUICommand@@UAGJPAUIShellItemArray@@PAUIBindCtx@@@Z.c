/*
 * XREFs of ?Invoke@CUICommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A8DF50
 * Callers:
 *     ?Invoke@CUICommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA420 (-Invoke@CUICommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Invoke@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@1@Z @ 0x69A8DF78 (-Invoke@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@1@Z.c)
 */

int __stdcall CUICommand::Invoke(CUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown *v3; // eax

  v3 = (struct IUnknown *)*((_DWORD *)this + 2);
  if ( !v3 )
    v3 = (struct IUnknown *)*((_DWORD *)this - 1);
  return CWVTASKITEM::Invoke(
           this,
           *((const struct tagWVTASKITEM **)this - 3),
           v3,
           a2,
           a3,
           *((struct IUnknown **)this - 1));
}
