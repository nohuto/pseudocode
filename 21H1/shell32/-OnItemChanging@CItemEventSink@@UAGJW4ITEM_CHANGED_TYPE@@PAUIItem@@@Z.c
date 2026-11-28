/*
 * XREFs of ?OnItemChanging@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C0C510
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

int __stdcall CItemEventSink::OnItemChanging(int a1, unsigned int a2, struct IItem *a3)
{
  DWORD CurrentThreadId; // eax
  struct IItemEventSink *v4; // ecx
  WPARAM v6; // [esp-8h] [ebp-38h]
  LPARAM v7; // [esp+0h] [ebp-30h]
  _DWORD v8[8]; // [esp+10h] [ebp-20h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v4 = *(struct IItemEventSink **)(a1 + 16);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 12) )
  {
    (*(void (__thiscall **)(_DWORD, struct IItemEventSink *, unsigned int, struct IItem *))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      a2,
      a3);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)v8, v4, a3);
    v8[0] = &CItemChangingEvent::`vftable';
    v8[3] = a2;
    v8[7] = 0;
    HIDWORD(v6) = v8;
    LODWORD(v6) = 0;
    SendMessageW(*(HWND *)(a1 + 8), 0x4ACu, v6, v7);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)v8);
  }
  return 0;
}
