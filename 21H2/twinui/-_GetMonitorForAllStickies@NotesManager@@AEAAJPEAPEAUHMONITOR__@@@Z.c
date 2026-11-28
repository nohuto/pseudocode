/*
 * XREFs of ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802E4E3C
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E701C (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CC2CC (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E54C0 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetMonitorForAllStickies(NotesManager *this, HMONITOR *a2)
{
  HMONITOR v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  const char *v6; // r9
  __int64 v7; // rbx
  int i; // edi
  HMONITOR v9; // rax
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  POINT pt; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  try
  {
    v5 = (RTL_SRWLOCK *)((char *)this + 352);
    pt = (POINT)((char *)this + 352);
    AcquireSRWLockShared((PSRWLOCK)this + 44);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v11, (__int64 **)this + 46);
    if ( v5 )
      ReleaseSRWLockShared(v5);
  }
  catch ( ... )
  {
    pt.x = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x16E8,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v6);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v11);
    return (unsigned int)pt.x;
  }
  v7 = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 4;
  for ( i = 1; i < (int)v7; ++i )
  {
    v15 = 0LL;
    pt = 0LL;
    if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v11 + 16LL * i, &v15, &pt) )
    {
      v9 = MonitorFromPoint(pt, 2u);
      if ( i > 1 && v4 != v9 )
        goto LABEL_11;
      v4 = v9;
    }
  }
  *a2 = v4;
LABEL_11:
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v11);
  return 0LL;
}
