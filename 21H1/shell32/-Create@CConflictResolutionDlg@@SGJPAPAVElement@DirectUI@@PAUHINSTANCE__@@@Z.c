/*
 * XREFs of ?Create@CConflictResolutionDlg@@SGJPAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BF8016
 * Callers:
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 * Callees:
 *     ??0CConflictResolutionDlg@@QAE@XZ @ 0x69BF7DD7 (--0CConflictResolutionDlg@@QAE@XZ.c)
 */

int __thiscall CConflictResolutionDlg::Create(CConflictResolutionDlg **this)
{
  int v2; // edi
  HANDLE ProcessHeap; // eax
  CConflictResolutionDlg *v4; // eax
  CConflictResolutionDlg *v5; // esi
  SIZE_T v7; // [esp-4h] [ebp-10h]

  v2 = -2147024882;
  LODWORD(v7) = 244;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CConflictResolutionDlg *)HeapAlloc(ProcessHeap, 8u, v7);
  v5 = v4;
  if ( v4 )
  {
    CConflictResolutionDlg::CConflictResolutionDlg(v4);
    *this = v5;
    return 0;
  }
  return v2;
}
