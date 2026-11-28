/*
 * XREFs of ?v_Clear@CAutoDestItemsList@@MAEXXZ @ 0x69BF6F30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAutoDestItemsList::v_Clear(CAutoDestItemsList *this)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 32))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 32),
    *((_DWORD *)this + 2));
}
