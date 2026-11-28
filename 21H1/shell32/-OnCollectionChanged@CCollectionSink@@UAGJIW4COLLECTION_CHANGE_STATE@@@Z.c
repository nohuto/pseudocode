/*
 * XREFs of ?OnCollectionChanged@CCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999C6E0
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

int __stdcall CCollectionSink::OnCollectionChanged(int a1, unsigned int a2, int a3)
{
  WPARAM v4; // [esp-8h] [ebp-38h]
  LPARAM v5; // [esp+0h] [ebp-30h]
  _DWORD v6[8]; // [esp+10h] [ebp-20h] BYREF

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 12) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**(_DWORD **)(a1 + 16) + 12))(
      *(_DWORD *)(**(_DWORD **)(a1 + 16) + 12),
      *(_DWORD *)(a1 + 16),
      a2,
      a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)v6,
      *(struct ICollectionEventSink **)(a1 + 16));
    v6[0] = &CCollectionChangeEvent::`vftable';
    v6[2] = a3;
    v6[3] = a2;
    v6[7] = 0;
    HIDWORD(v4) = v6;
    LODWORD(v4) = 0;
    SendMessageW(*(HWND *)(a1 + 8), 0x4ACu, v4, v5);
    CPrepareDoneEvent::~CPrepareDoneEvent((CPrepareDoneEvent *)v6);
  }
  return 0;
}
