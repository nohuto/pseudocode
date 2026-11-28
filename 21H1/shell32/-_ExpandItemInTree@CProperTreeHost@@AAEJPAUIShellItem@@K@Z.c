/*
 * XREFs of ?_ExpandItemInTree@CProperTreeHost@@AAEJPAUIShellItem@@K@Z @ 0x698F7C1D
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z @ 0x698CA6B0 (-OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CProperTreeHost::_ExpandItemInTree(CProperTreeHost *this, struct IShellItem *a2, unsigned int a3)
{
  int v4; // edi
  int v6; // [esp-10h] [ebp-1Ch]

  v6 = *((_DWORD *)this + 64);
  v4 = (*(int (__thiscall **)(_DWORD, int, struct IShellItem *, unsigned int, unsigned int))(*(_DWORD *)v6 + 44))(
         *(_DWORD *)(*(_DWORD *)v6 + 44),
         v6,
         a2,
         a3,
         a3);
  if ( v4 >= 0 && (a3 & 1) != 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 64) + 64))(
      *(_DWORD *)(**((_DWORD **)this + 64) + 64),
      *((_DWORD *)this + 64),
      a2);
  return v4;
}
