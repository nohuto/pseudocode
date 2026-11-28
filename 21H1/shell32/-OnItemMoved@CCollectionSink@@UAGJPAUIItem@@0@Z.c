/*
 * XREFs of ?OnItemMoved@CCollectionSink@@UAGJPAUIItem@@0@Z @ 0x69C0C590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z @ 0x69C0BB8B (--0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z.c)
 *     ??1CItemMovedEvent@@UAE@XZ @ 0x69C0BD9F (--1CItemMovedEvent@@UAE@XZ.c)
 */

int __stdcall CCollectionSink::OnItemMoved(CCollectionSink *this, struct IItem *a2, struct IItem *a3)
{
  DWORD CurrentThreadId; // eax
  struct ICollectionEventSink *v5; // [esp-Ch] [ebp-3Ch]
  WPARAM v6; // [esp-8h] [ebp-38h]
  LPARAM v7; // [esp+0h] [ebp-30h]
  _BYTE v8[28]; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  v5 = (struct ICollectionEventSink *)*((_DWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 3) )
  {
    (*(void (__thiscall **)(_DWORD, struct ICollectionEventSink *, struct IItem *, struct IItem *))(**((_DWORD **)this + 4)
                                                                                                  + 32))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 32),
      v5,
      a2,
      a3);
  }
  else
  {
    CItemMovedEvent::CItemMovedEvent((CItemMovedEvent *)v8, v5, a2, a3);
    v9 = 0;
    HIDWORD(v6) = v8;
    LODWORD(v6) = 0;
    SendMessageW(*((HWND *)this + 2), 0x4ACu, v6, v7);
    CItemMovedEvent::~CItemMovedEvent((CItemMovedEvent *)v8);
  }
  return 0;
}
