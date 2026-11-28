/*
 * XREFs of ?ShowDialog@CColumnDlg@@QAEJPAUHWND__@@@Z @ 0x69C0CB73
 * Callers:
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CColumnDlg::ShowDialog(CColumnDlg *this, HWND a2)
{
  unsigned int v3; // eax
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-Ch]
  void *v8; // [esp+Ch] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = 0;
  v4 = ULongLongToULong(28LL * v3, (unsigned int *)&v8);
  if ( v4 >= 0 )
  {
    v4 = CTLocalAllocPolicy::Alloc(64, v8, (_DWORD *)this + 3, v6, v7);
    if ( v4 >= 0 )
      SHFusionDialogBoxParam(g_hinst, 1096, a2, CColumnDlg::s_DlgProc, this);
  }
  return v4;
}
