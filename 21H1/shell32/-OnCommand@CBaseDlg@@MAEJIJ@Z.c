/*
 * XREFs of ?OnCommand@CBaseDlg@@MAEJIJ@Z @ 0x69C60F60
 * Callers:
 *     ?OnCommand@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26580 (-OnCommand@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CBaseDlg::OnCommand(CBaseDlg *this, unsigned int a2, int a3)
{
  int v3; // esi

  v3 = 0;
  if ( (unsigned __int16)a2 == 1 )
    return (*(int (__thiscall **)(CBaseDlg *, unsigned int))(*(_DWORD *)this + 20))(this, HIWORD(a2));
  if ( (unsigned __int16)a2 == 2 )
    return (*(int (__thiscall **)(CBaseDlg *, unsigned int))(*(_DWORD *)this + 24))(this, HIWORD(a2));
  return v3;
}
