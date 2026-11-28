/*
 * XREFs of ?_UndoThread@@YGKPAX@Z @ 0x69AF7940
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UAGJXZ @ 0x69AF7920 (-Redo@CUndoRedoCommand@@UAGJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UAGJXZ @ 0x69AF7930 (-Undo@CUndoRedoCommand@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CanDo@@YGHH@Z @ 0x698DF470 (-CanDo@@YGHH@Z.c)
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

DWORD __fastcall _UndoThread(int a1, int a2, LPVOID a3)
{
  int v3; // ecx
  int v4; // ebx
  HCURSOR CursorW; // eax
  HCURSOR v7; // edi
  _DWORD *v8; // ecx
  uintptr_t v9; // [esp-8h] [ebp-50h]
  void *v10; // [esp+10h] [ebp-38h] BYREF
  _DWORD **StackCookie; // [esp+14h] [ebp-34h] BYREF
  uintptr_t StackCookie_4; // [esp+18h] [ebp-30h] BYREF
  __int16 v13; // [esp+1Ch] [ebp-2Ch] BYREF
  int v14; // [esp+1Eh] [ebp-2Ah]
  __int16 v15; // [esp+22h] [ebp-26h]
  int v16; // [esp+24h] [ebp-24h]
  _BYTE v17[4]; // [esp+28h] [ebp-20h] BYREF
  __int16 dwItem1; // [esp+2Ch] [ebp-1Ch] BYREF
  int v19; // [esp+2Eh] [ebp-1Ah]
  __int16 v20; // [esp+32h] [ebp-16h]
  int v21; // [esp+34h] [ebp-14h]
  int v22; // [esp+44h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_Undo_UndoThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&StackCookie_4);
  v3 = 0;
  v4 = 0;
  if ( a3 )
  {
    v4 = 1;
    v3 = 1;
  }
  if ( CanDo((void **)v3, a2) )
  {
    StackCookie = 0;
    v22 = 0;
    HIDWORD(v9) = 1;
    LODWORD(v9) = &StackCookie;
    if ( SHGetThreadUndoManager(v9) >= 0 )
    {
      v10 = 0;
      LOBYTE(v22) = 1;
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**StackCookie)(
             **StackCookie,
             StackCookie,
             &_GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v10) >= 0
        && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 76))(*(_DWORD *)(*(_DWORD *)v10 + 76), v10) >= 0 )
      {
        dwItem1 = 10;
        v20 = 0;
        v21 = 0;
        v19 = 15;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
        CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
        v7 = SetCursor(CursorW);
        v8 = *StackCookie;
        if ( v4 )
          ((void (__thiscall *)(_DWORD, _DWORD **, _DWORD))v8[8])(v8[8], StackCookie, 0);
        else
          ((void (__thiscall *)(_DWORD, _DWORD **, _DWORD))v8[9])(v8[9], StackCookie, 0);
        SetCursor(v7);
        if ( (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 80))(*(_DWORD *)(*(_DWORD *)v10 + 80), v10) >= 0 )
        {
          v13 = 10;
          v15 = 0;
          v16 = 0;
          v14 = 15;
          SHChangeNotify(0x4000000, 0x3000u, &v13, 0);
        }
      }
      LOBYTE(v22) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)v17,
        (const EVENT_DESCRIPTOR *)ShellTask_Undo_UndoThread_Stop,
        (int)v17,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&StackCookie);
    return 1;
  }
  else
  {
    MessageBeep(0);
    return 0;
  }
}
