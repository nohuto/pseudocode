/*
 * XREFs of ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF (-_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 */

int __thiscall NotesManager::_GetMonitorForAllStickies(NotesManager *this, HMONITOR *a2)
{
  HMONITOR v3; // ebx
  int v4; // esi
  int v5; // edi
  HMONITOR v6; // eax
  int *v8; // [esp+10h] [ebp-30h] BYREF
  int v9; // [esp+14h] [ebp-2Ch]
  int v10; // [esp+18h] [ebp-28h]
  int v11; // [esp+1Ch] [ebp-24h]
  int v12; // [esp+20h] [ebp-20h]
  POINT pt; // [esp+24h] [ebp-1Ch] BYREF
  int *v14; // [esp+2Ch] [ebp-14h]
  int v15; // [esp+3Ch] [ebp-4h]

  *a2 = 0;
  v3 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v15 = 2;
  v14 = (int *)((char *)this + 200);
  AcquireSRWLockShared((PSRWLOCK)this + 50);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v8, (int **)this + 52);
  LOBYTE(v15) = 1;
  if ( this != (NotesManager *)-200 )
    ReleaseSRWLockShared((PSRWLOCK)this + 50);
  v15 = 0;
  v4 = (v9 - (int)v8) >> 3;
  v5 = 1;
  if ( v4 > 1 )
  {
    v14 = v8 + 2;
    do
    {
      v11 = 0;
      v12 = 0;
      pt.x = 0;
      pt.y = 0;
      if ( !NotesManager::_GetViewSizeAndPosition(&pt) )
      {
        v6 = MonitorFromPoint(pt, 2u);
        if ( v5 > 1 && v3 != v6 )
          goto LABEL_11;
        v3 = v6;
      }
      ++v5;
      v14 += 2;
    }
    while ( v5 < v4 );
  }
  *a2 = v3;
LABEL_11:
  v15 = -1;
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v8);
  return 0;
}
