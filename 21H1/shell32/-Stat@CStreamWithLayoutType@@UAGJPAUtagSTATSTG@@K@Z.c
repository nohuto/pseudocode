/*
 * XREFs of ?Stat@CStreamWithLayoutType@@UAGJPAUtagSTATSTG@@K@Z @ 0x698B8940
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z @ 0x698B847A (-_GetUIFile@CDUIViewFrame@@AAEJPAUIUnknown@@PAPAGPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Stat(CStreamWithLayoutType *this, struct tagSTATSTG *a2, unsigned int a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct tagSTATSTG *, unsigned int))(**((_DWORD **)this + 4) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 48),
           *((_DWORD *)this + 4),
           a2,
           a3);
}
