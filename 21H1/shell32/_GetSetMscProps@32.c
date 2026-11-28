/*
 * XREFs of _GetSetMscProps@32 @ 0x69A1966C
 * Callers:
 *     _ApplyMscDlg@8 @ 0x69A19469 (_ApplyMscDlg@8.c)
 *     _InitMscDlg@8 @ 0x69A196F8 (_InitMscDlg@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Warning @ 0x69A1A8E9 (_Warning.c)
 */

int __fastcall GetSetMscProps(
        int a1,
        int (__thiscall *a2)(_DWORD, void *, int, int, int, _DWORD),
        void *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  if ( a2(a2, a3, 2, a4, 14, 0) && a2(a2, a3, 5, a5, 18, 0) && a2(a2, a3, 6, a6, 4, 0) && a2(a2, a3, 10, a7, 88, 0) )
    return 1;
  Warning(a1, a3, a8, 48);
  return 0;
}
