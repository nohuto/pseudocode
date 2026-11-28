/*
 * XREFs of ?SetProperties@CDisplayNameRemapTransferSource@@UAGJPAUIPropertyChangeArray@@@Z @ 0x69AC5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::SetProperties(
        CDisplayNameRemapTransferSource *this,
        struct IPropertyChangeArray *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IPropertyChangeArray *))(**((_DWORD **)this + 2) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
           *((_DWORD *)this + 2),
           a2);
}
