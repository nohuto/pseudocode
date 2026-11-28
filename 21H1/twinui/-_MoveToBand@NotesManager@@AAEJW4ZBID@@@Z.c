/*
 * XREFs of ?_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z @ 0x102F5E16
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x101B67B3 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___ @ 0x102DA724 (wil--ResultFromException__lambda_e446b446791964b6880cfc91c489394f___.c)
 */

void *__thiscall NotesManager::_MoveToBand(_DWORD *this, int a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // eax
  void *v6; // eax
  int v7; // ebx
  int v8; // esi
  void *v9; // eax
  void *v10; // eax
  void *v11; // edi
  bool v12; // zf
  void *v13; // eax
  int v14; // ecx
  unsigned int v16; // [esp+0h] [ebp-34h]
  const char *v17; // [esp+4h] [ebp-30h]
  int v18; // [esp+8h] [ebp-2Ch]
  int v19; // [esp+10h] [ebp-24h] BYREF
  int v20; // [esp+14h] [ebp-20h]
  int v21; // [esp+18h] [ebp-1Ch]
  _DWORD *v22; // [esp+1Ch] [ebp-18h]
  int *v23; // [esp+20h] [ebp-14h]
  int v24[3]; // [esp+24h] [ebp-10h] BYREF
  int v25; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v19 = 0;
  v20 = 0;
  v21 = 0;
  v25 = 0;
  v22 = this;
  v23 = &v19;
  v3 = (void *)wil::ResultFromException__lambda_e446b446791964b6880cfc91c489394f___();
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( this[26] )
    {
      v5 = this[71];
      if ( v5 )
      {
        v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int))(*(_DWORD *)v5 + 16))(
                       *(_DWORD *)(*(_DWORD *)v5 + 16),
                       v5,
                       this[26],
                       0,
                       13);
        if ( (int)v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v6,
            v16,
            v17,
            v18);
      }
    }
    v7 = v20;
    v8 = v19;
    if ( (unsigned int)((v20 - v19) >> 3) > 1 )
    {
      while ( v8 != v7 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*(_DWORD *)v8 + 12) + 24))(
                       *(_DWORD *)(**(_DWORD **)(*(_DWORD *)v8 + 12) + 24),
                       *(_DWORD *)(*(_DWORD *)v8 + 12),
                       13);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9,
            v16,
            v17,
            v18);
        v24[0] = 0;
        LOBYTE(v25) = 1;
        v10 = (void *)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                        (_DWORD *)(*(_DWORD *)v8 + 8),
                        v24);
        v11 = v10;
        v12 = v10 == 0;
        if ( (int)v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v10,
            v16,
            v17,
            v18);
          v12 = v11 == 0;
        }
        if ( v12 )
        {
          v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v24[0] + 20))(
                          *(_DWORD *)(*(_DWORD *)v24[0] + 20),
                          v24[0],
                          13);
          if ( (int)v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v13,
              v16,
              v17,
              v18);
        }
        LOBYTE(v25) = 0;
        v14 = v24[0];
        if ( v24[0] )
        {
          v24[0] = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
        v8 += 8;
      }
    }
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      5912,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v3,
      v16,
      v17,
      v18);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v19);
  return v4;
}
