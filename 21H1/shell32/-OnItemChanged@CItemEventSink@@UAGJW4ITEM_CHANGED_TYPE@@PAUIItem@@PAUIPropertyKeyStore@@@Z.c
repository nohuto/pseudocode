/*
 * XREFs of ?OnItemChanged@CItemEventSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CItemDispatchEvent@@QAE@PAUIItemEventSink@@PAUIItem@@@Z @ 0x69C0BB45 (--0CItemDispatchEvent@@QAE@PAUIItemEventSink@@PAUIItem@@@Z.c)
 *     ??1CItemDispatchEvent@@UAE@XZ @ 0x69C0BD3C (--1CItemDispatchEvent@@UAE@XZ.c)
 */

int __stdcall CItemEventSink::OnItemChanged(int a1, unsigned int a2, struct IItem *a3, int a4)
{
  DWORD CurrentThreadId; // eax
  struct IItemEventSink *v5; // ecx
  int (__stdcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  WPARAM v8; // [esp-8h] [ebp-38h]
  LPARAM v9; // [esp+0h] [ebp-30h]
  _DWORD v10[8]; // [esp+10h] [ebp-20h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  v5 = *(struct IItemEventSink **)(a1 + 16);
  if ( CurrentThreadId == *(_DWORD *)(a1 + 12) )
  {
    v6 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v5 + 12);
    if ( v6 == CListViewHost::OnItemChanged )
      CListViewHost::OnItemChanged(v5, a2, a3, 0);
    else
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), struct IItemEventSink *, unsigned int, struct IItem *, _DWORD))v6)(
        v6,
        v5,
        a2,
        a3,
        0);
  }
  else
  {
    CItemDispatchEvent::CItemDispatchEvent((CItemDispatchEvent *)v10, v5, a3);
    v10[0] = &CItemChangedEvent::`vftable';
    v10[3] = a2;
    v10[7] = 0;
    HIDWORD(v8) = v10;
    LODWORD(v8) = 0;
    SendMessageW(*(HWND *)(a1 + 8), 0x4ACu, v8, v9);
    CItemDispatchEvent::~CItemDispatchEvent((CItemDispatchEvent *)v10);
  }
  return 0;
}
