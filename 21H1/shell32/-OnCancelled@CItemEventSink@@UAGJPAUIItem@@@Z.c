/*
 * XREFs of ?OnCancelled@CItemEventSink@@UAGJPAUIItem@@@Z @ 0x69C0C430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CItemDispatchEvent@@QAE@PAUIItemEventSink@@PAUIItem@@@Z @ 0x69C0BB45 (--0CItemDispatchEvent@@QAE@PAUIItemEventSink@@PAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UAE@XZ @ 0x69C0BD3C (--1CItemDispatchEvent@@UAE@XZ.c)
 */

int __stdcall CItemEventSink::OnCancelled(CItemEventSink *this, struct IItem *a2)
{
  DWORD CurrentThreadId; // eax
  struct IItemEventSink *v4; // [esp-8h] [ebp-34h]
  WPARAM v5; // [esp-8h] [ebp-34h]
  LPARAM v6; // [esp+0h] [ebp-2Ch]
  _DWORD v7[7]; // [esp+10h] [ebp-1Ch] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v4 = (struct IItemEventSink *)*((_DWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 3) )
  {
    (*(void (__thiscall **)(_DWORD, struct IItemEventSink *, struct IItem *))(**((_DWORD **)this + 4) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 20),
      v4,
      a2);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)v7, v4, a2);
    v7[0] = &CItemCancelEvent::`vftable';
    v7[6] = 0;
    HIDWORD(v5) = v7;
    LODWORD(v5) = 0;
    SendMessageW(*((HWND *)this + 2), 0x4ACu, v5, v6);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)v7);
  }
  return 0;
}
