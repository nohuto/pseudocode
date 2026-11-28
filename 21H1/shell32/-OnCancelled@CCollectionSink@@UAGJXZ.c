/*
 * XREFs of ?OnCancelled@CCollectionSink@@UAGJXZ @ 0x69C0C3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z @ 0x69C0BA7E (--0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z.c)
 */

int __stdcall CCollectionSink::OnCancelled(CCollectionSink *this)
{
  DWORD CurrentThreadId; // eax
  WPARAM v3; // [esp-8h] [ebp-30h]
  struct ICollectionEventSink *v4; // [esp-4h] [ebp-2Ch]
  LPARAM v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+10h] [ebp-18h] BYREF
  void *v7; // [esp+14h] [ebp-14h]
  int v8; // [esp+24h] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  v4 = (struct ICollectionEventSink *)*((_DWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 3) )
  {
    (*(void (__thiscall **)(_DWORD, struct ICollectionEventSink *))(**((_DWORD **)this + 4) + 44))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 44),
      v4);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent((CCollectionDispatchEvent *)&v6, v4);
    v6 = &CCollectionCancelEvent::`vftable';
    v8 = 0;
    HIDWORD(v3) = &v6;
    LODWORD(v3) = 0;
    SendMessageW(*((HWND *)this + 2), 0x4ACu, v3, v5);
    v8 = 1;
    v6 = &CCollectionDispatchEvent::`vftable';
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return 0;
}
