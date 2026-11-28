/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QAEJPBG@Z @ 0x101D4788
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SGKPAX@Z @ 0x101D1830 (-ThreadProc@CAutoplayDialog@@SGKPAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z @ 0x101D1910 (-ThreadProcNoContent@CAutoplayDialog@@SGKPAX@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     ?Release@CAutoplayUIData@@QAEKXZ @ 0x101D4747 (-Release@CAutoplayUIData@@QAEKXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AAEJXZ @ 0x101D4A2B (-_EnsureDPA@CAutoplayUIManager@@AAEJXZ.c)
 *     _DPA_DeletePtr@8 @ 0x103D7910 (_DPA_DeletePtr@8.c)
 */

int __userpurge CAutoplayUIManager::RemoveUIData@<eax>(int a1@<esi>, const WCHAR *psz1)
{
  CAutoplayUIManager *v3; // ecx
  int v4; // edi
  struct _DPA *SpinCount; // eax
  int v6; // ebx
  int v7; // esi
  INT_PTR v9; // [esp-Ch] [ebp-14h]
  WCHAR *Ptr; // [esp+4h] [ebp-4h]

  EnterCriticalSection(&stru_1043C948);
  v4 = CAutoplayUIManager::_EnsureDPA(v3);
  if ( v4 >= 0 )
  {
    if ( !StrCmpIW(psz1, &g_AutoplayUIManager) )
      g_AutoplayUIManager = 0;
    SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
    v6 = LODWORD(stru_1043C948.SpinCount) ? *(_DWORD *)LODWORD(stru_1043C948.SpinCount) : 0;
    HIDWORD(v9) = a1;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        LODWORD(v9) = v7;
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(SpinCount, v9);
        if ( !StrCmpIW(Ptr + 2, psz1) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
        SpinCount = (struct _DPA *)stru_1043C948.SpinCount;
      }
      CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
      g_pfn_DPA_DeletePtr((HDPA)stru_1043C948.SpinCount, v7);
      v4 = 0;
    }
  }
LABEL_12:
  LeaveCriticalSection(&stru_1043C948);
  return v4;
}
