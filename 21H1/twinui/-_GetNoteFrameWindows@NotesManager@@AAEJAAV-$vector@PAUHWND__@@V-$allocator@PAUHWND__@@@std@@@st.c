/*
 * XREFs of ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA
 * Callers:
 *     ?_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F3DC5 (-_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F4006 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?_Reallocate@?$vector@IV?$allocator@I@std@@@std@@IAEXI@Z @ 0x102761A6 (-_Reallocate@-$vector@IV-$allocator@I@std@@@std@@IAEXI@Z.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?push_back@?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAEXABQAUHWND__@@@Z @ 0x102FBC39 (-push_back@-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@QAEXABQAUHWND__@@@Z.c)
 */

void *__thiscall NotesManager::_GetNoteFrameWindows(int this, int *a2)
{
  void *v3; // ebx
  int *v4; // esi
  unsigned int v5; // eax
  int v6; // edi
  void *v7; // edi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-44h]
  const char *v11; // [esp+4h] [ebp-40h]
  int v12; // [esp+8h] [ebp-3Ch]
  int *v13; // [esp+10h] [ebp-34h] BYREF
  int *v14; // [esp+14h] [ebp-30h]
  int v15; // [esp+18h] [ebp-2Ch]
  int v16; // [esp+1Ch] [ebp-28h] BYREF
  int v17; // [esp+20h] [ebp-24h]
  int v18; // [esp+24h] [ebp-20h]
  int v19; // [esp+28h] [ebp-1Ch]
  char v20[4]; // [esp+2Ch] [ebp-18h] BYREF
  int v21[4]; // [esp+30h] [ebp-14h] BYREF
  int v22; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v3 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v22 = 2;
  v19 = this + 200;
  AcquireSRWLockShared((PSRWLOCK)(this + 200));
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(&v13, (int **)(this + 208));
  LOBYTE(v22) = 1;
  if ( this != -200 )
    ReleaseSRWLockShared((PSRWLOCK)(this + 200));
  v22 = 0;
  v4 = v13;
  if ( v13 == v14 )
  {
LABEL_19:
    v22 = -1;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v13);
    return v3;
  }
  else
  {
    v16 = 0;
    v17 = 0;
    v18 = 0;
    LOBYTE(v22) = 5;
    v5 = ((char *)v14 - (char *)v13) >> 3;
    if ( v5 )
    {
      if ( v5 > 0x3FFFFFFF )
        std::_Xlength_error("vector<T> too long");
      std::vector<unsigned int>::_Reallocate((int)&v16, ((char *)v14 - (char *)v13) >> 3);
    }
    v22 = 4;
    while ( v4 != v14 )
    {
      v21[0] = 0;
      LOBYTE(v22) = 7;
      v6 = *(_DWORD *)(*v4 + 12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(
                     *(_DWORD *)(*(_DWORD *)v6 + 16),
                     v6,
                     v21);
      if ( (int)v7 < 0 )
      {
        v8 = 6005;
        goto LABEL_15;
      }
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v21[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v21[0] + 12),
                     v21[0],
                     v20);
      if ( (int)v7 < 0 )
      {
        v8 = 6008;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v7,
          v10,
          v11,
          v12);
        LOBYTE(v22) = 4;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
        LOBYTE(v22) = 0;
        std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v16);
        v3 = v7;
        goto LABEL_19;
      }
      std::vector<HWND__ *>::push_back(v20);
      LOBYTE(v22) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v21);
      v4 += 2;
    }
    if ( a2 != &v16 )
    {
      std::vector<NotesManager::PendingViewInfo>::_Tidy((int)a2);
      *a2 = v16;
      a2[1] = v17;
      a2[2] = v18;
      v16 = 0;
      v17 = 0;
      v18 = 0;
    }
    LOBYTE(v22) = 0;
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v16);
    v22 = -1;
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v13);
    return 0;
  }
}
