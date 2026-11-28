/*
 * XREFs of ?_FixRef@CComExplorerCommandBase@@AAEXXZ @ 0x69B3099A
 * Callers:
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CComExplorerCommandBase::_FixRef(CComExplorerCommandBase *this)
{
  (*(void (__thiscall **)(_DWORD, CComExplorerCommandBase *))(*(_DWORD *)this + 4))(
    *(_DWORD *)(*(_DWORD *)this + 4),
    this);
}
