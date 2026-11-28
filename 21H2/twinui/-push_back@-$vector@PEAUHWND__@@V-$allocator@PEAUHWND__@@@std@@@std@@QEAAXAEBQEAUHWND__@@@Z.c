/*
 * XREFs of ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x1802500B4
 * Callers:
 *     _lambda_bace349b3737f07624b8cce247641d51_::operator() @ 0x1800CA2D8 (_lambda_bace349b3737f07624b8cce247641d51_--operator().c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180248EF0 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802E4F98 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 * Callees:
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IEAAX_K@Z @ 0x18024E554 (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<HWND__ *>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 result; // rax

  v4 = (__int64 *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 3;
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<double>::_Reserve(a1);
      v6 = *a1;
      v4 = (__int64 *)a1[1];
    }
    result = *(_QWORD *)(v6 + 8 * v7);
  }
  else
  {
    if ( v4 == (__int64 *)a1[2] )
    {
      std::vector<double>::_Reserve(a1);
      v4 = (__int64 *)a1[1];
    }
    result = *a2;
  }
  *v4 = result;
  a1[1] += 8LL;
  return result;
}
