/*
 * XREFs of _GetSetMemProps@24 @ 0x69A174C2
 * Callers:
 *     _ApplyMemDlg@8 @ 0x69A172ED (_ApplyMemDlg@8.c)
 *     _InitMemDlg@8 @ 0x69A1751F (_InitMemDlg@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall GetSetMemProps(
        int a1,
        int (__thiscall *a2)(_DWORD, void *, int, int, int, _DWORD),
        void *a3,
        int a4,
        int a5,
        int a6)
{
  if ( a2(a2, a3, 4, a4, 16, 0) && a2(a2, a3, 10, a5, 88, 0) )
    return 1;
  Warning(a1, a3, a6, 48);
  return 0;
}
