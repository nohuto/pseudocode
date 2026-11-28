/*
 * XREFs of ?_SetElement@@YGJPAVElement@DirectUI@@PBGI@Z @ 0x69BFA07E
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF95F9 (-_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

int __userpurge _SetElement@<eax>(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  int v7; // esi
  int v9; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-10h]
  HLOCAL hMem; // [esp+Ch] [ebp-8h] BYREF

  v7 = SHFormatResMessageArgAlloc((int)g_hinst, (int)a3, (LPWSTR)&hMem, v9);
  if ( v7 >= 0 )
  {
    v7 = _SetElement(a1, a2, (struct DirectUI::Element *)hMem, v10, v11);
    LocalFree(hMem);
  }
  return v7;
}
