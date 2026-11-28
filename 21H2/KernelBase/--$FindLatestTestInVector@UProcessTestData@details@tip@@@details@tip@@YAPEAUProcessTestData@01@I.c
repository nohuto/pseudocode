/*
 * XREFs of ??$FindLatestTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180098A7C
 * Callers:
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE3DC (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::details::FindLatestTestInVector<tip::details::ProcessTestData>(
        int a1,
        __int64 **a2,
        _QWORD *a3,
        char a4)
{
  __int64 *v4; // r10
  __int64 v5; // r11
  __int64 v6; // rbx
  __int64 v7; // rdx

  v4 = *a2;
  v5 = 0LL;
  v6 = (__int64)&(*a2)[(_QWORD)a2[2]];
  while ( v4 != (__int64 *)v6 )
  {
    v7 = *v4;
    if ( *(_DWORD *)(*v4 + 8) == a1 )
    {
      if ( a3 )
      {
        if ( *(_QWORD *)(v7 + 12) == *a3 && *(_QWORD *)(v7 + 20) == a3[1] )
          return *v4;
      }
      else if ( (!v5 || *(_QWORD *)(v5 + 32) < *(_QWORD *)(v7 + 32))
             && ((a4 & 2) == 0 || (*(_DWORD *)(v7 + 60) & 0x100) == 0) )
      {
        v5 = *v4;
      }
    }
    ++v4;
  }
  return v5;
}
