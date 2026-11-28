/*
 * XREFs of ?WndProc@CBaseDlg@@MAEJIIJ@Z @ 0x69C61020
 * Callers:
 *     ?WndProc@CLocalRecycleBinPropDlg@@EAEJIIJ@Z @ 0x69C268B0 (-WndProc@CLocalRecycleBinPropDlg@@EAEJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CBaseDlg::WndProc(CBaseDlg *this, unsigned int a2, void *a3, unsigned int a4)
{
  int v5; // ecx

  v5 = 0;
  switch ( a2 )
  {
    case 2u:
      return (*(int (__thiscall **)(CBaseDlg *, void *, unsigned int))(*(_DWORD *)this + 16))(this, a3, a4);
    case 0x4Eu:
      return (*(int (__thiscall **)(CBaseDlg *, void *, unsigned int))(*(_DWORD *)this + 8))(this, a3, a4);
    case 0x110u:
      return (*(int (__thiscall **)(CBaseDlg *, void *, unsigned int))(*(_DWORD *)this + 12))(this, a3, a4);
    case 0x111u:
      return (*(int (__thiscall **)(CBaseDlg *, void *, unsigned int))(*(_DWORD *)this + 4))(this, a3, a4);
  }
  return v5;
}
