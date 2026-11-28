/*
 * XREFs of ?Create@CProgressDialogUI@@SGJPAPAVElement@DirectUI@@HPAVCProgressDialog@@@Z @ 0x69BBF413
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9 (-_SyncThreadProc@CProgressDialog@@AAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CProgressDialogUI@@QAE@XZ @ 0x69BBF014 (--0CProgressDialogUI@@QAE@XZ.c)
 */

int __userpurge CProgressDialogUI::Create@<eax>(
        int a1@<edx>,
        CProgressDialogUI **a2@<ecx>,
        struct DirectUI::Element **a3,
        int a4,
        struct CProgressDialog *a5)
{
  int v6; // ebx
  HANDLE ProcessHeap; // eax
  CProgressDialogUI *v8; // eax
  CProgressDialogUI *v9; // edi
  SIZE_T v11; // [esp-4h] [ebp-14h]

  LODWORD(v11) = 464;
  v6 = -2147024882;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (CProgressDialogUI *)HeapAlloc(ProcessHeap, 8u, v11);
  v9 = v8;
  if ( v8 )
  {
    CProgressDialogUI::CProgressDialogUI(v8);
    v6 = 0;
    *((_DWORD *)v9 + 56) = a1;
    *((_DWORD *)v9 + 41) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 9);
    (**(void (__thiscall ***)(_DWORD, struct DirectUI::Element *, GUID *, int))a3[10])(
      **(_DWORD **)a3[10],
      a3[10],
      &_GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8,
      (int)v9 + 320);
    *a2 = v9;
  }
  return v6;
}
