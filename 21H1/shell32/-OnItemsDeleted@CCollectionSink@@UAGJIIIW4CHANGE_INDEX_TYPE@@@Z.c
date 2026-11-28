/*
 * XREFs of ?OnItemsDeleted@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999C880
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

int __stdcall CCollectionSink::OnItemsDeleted(int a1, unsigned int a2, int a3, int a4, int a5)
{
  WPARAM v6; // [esp-8h] [ebp-48h]
  LPARAM v7; // [esp+0h] [ebp-40h]
  _DWORD v8[10]; // [esp+18h] [ebp-28h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 12) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, int))(**(_DWORD **)(a1 + 16) + 28))(
      *(_DWORD *)(**(_DWORD **)(a1 + 16) + 28),
      *(_DWORD *)(a1 + 16),
      a2,
      a3,
      a4,
      a5);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)v8,
      *(struct ICollectionEventSink **)(a1 + 16));
    v8[4] = a4;
    v8[0] = &CItemsDeletedEvent::`vftable';
    v8[2] = a2;
    v8[3] = a3;
    v8[5] = a5;
    v8[9] = 0;
    HIDWORD(v6) = v8;
    LODWORD(v6) = 0;
    SendMessageW(*(HWND *)(a1 + 8), 0x4ACu, v6, v7);
    CPrepareDoneEvent::~CPrepareDoneEvent((CPrepareDoneEvent *)v8);
  }
  return 0;
}
