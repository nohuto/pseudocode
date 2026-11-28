/*
 * XREFs of ?Invoke@CLambdaCommandHandler@@UAGJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x69D0E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLambdaCommandHandler::Invoke(
        CLambdaCommandHandler *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IPopupWindow *, struct IPopupCommand *))(**((_DWORD **)this + 7)
                                                                                              + 12))(
           *(_DWORD *)(**((_DWORD **)this + 7) + 12),
           *((_DWORD *)this + 7),
           a2,
           a3);
}
