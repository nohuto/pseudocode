/*
 * XREFs of ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x18045A12C
 * Callers:
 *     DoCustomizeColumns @ 0x18045AEB8 (DoCustomizeColumns.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CColumnDlg::ShowDialog(LPARAM this, HWND hWndParent)
{
  unsigned __int64 v3; // rdx
  int v5; // ebx

  *(_DWORD *)(this + 36) = 0;
  v3 = *(unsigned int *)(this + 32);
  *(_QWORD *)(this + 24) = 0LL;
  if ( is_mul_ok(v3, 0x1CuLL) )
  {
    v5 = CTLocalAllocPolicy::Alloc((void *)this, 64, 28 * v3, (void **)(this + 24));
    if ( v5 >= 0 )
      SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, hWndParent, (DLGPROC)CColumnDlg::s_DlgProc, this);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v5;
}
