/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C266D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnDestroy@CBaseDlg@@MAEJIJ@Z @ 0x69C60FB0 (-OnDestroy@CBaseDlg@@MAEJIJ@Z.c)
 */

int __thiscall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this, unsigned int a2, int a3)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 7) + 12),
    *((_DWORD *)this + 7));
  CBaseDlg::OnDestroy(this, a2, a3);
  return 1;
}
