/*
 * XREFs of ?get_Command@CItemCommandBase@@UAGJPAPAUICommand@Input@Xaml@UI@Windows@@@Z @ 0x69C59A80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CItemCommandBase::get_Command(CItemCommandBase *this, struct ICommand **a2)
{
  return (**((int (__thiscall ***)(_DWORD, char *, GUID *, struct ICommand **))this - 5))(
           **((_DWORD **)this - 5),
           (char *)this - 20,
           &_GUID_e5af3542_ca67_4081_995b_709dd13792df,
           a2);
}
