/*
 * XREFs of ?OnGetCountDone@CCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999C760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z @ 0x69C0BA7E (--0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z.c)
 *     ??1CPrepareDoneEvent@@UAE@XZ @ 0x69C0BC43 (--1CPrepareDoneEvent@@UAE@XZ.c)
 */

int __stdcall CCollectionSink::OnGetCountDone(int a1, unsigned int a2, int a3, int a4)
{
  WPARAM v5; // [esp-8h] [ebp-38h]
  LPARAM v6; // [esp+0h] [ebp-30h]
  _DWORD v7[8]; // [esp+10h] [ebp-20h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 12) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, int))(**(_DWORD **)(a1 + 16) + 16))(
      *(_DWORD *)(**(_DWORD **)(a1 + 16) + 16),
      *(_DWORD *)(a1 + 16),
      a2,
      0,
      a4);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)v7,
      *(struct ICollectionEventSink **)(a1 + 16));
    v7[0] = &CGetCountDoneEvent::`vftable';
    v7[2] = a2;
    v7[3] = a4;
    v7[7] = 0;
    HIDWORD(v5) = v7;
    LODWORD(v5) = 0;
    SendMessageW(*(HWND *)(a1 + 8), 0x4ACu, v5, v6);
    CPrepareDoneEvent::~CPrepareDoneEvent((CPrepareDoneEvent *)v7);
  }
  return 0;
}
