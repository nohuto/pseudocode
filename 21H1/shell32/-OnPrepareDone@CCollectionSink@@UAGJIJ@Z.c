/*
 * XREFs of ?OnPrepareDone@CCollectionSink@@UAGJIJ@Z @ 0x69965930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z @ 0x69C0BA7E (--0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z.c)
 */

int __stdcall CCollectionSink::OnPrepareDone(CCollectionSink *this, unsigned int a2, int a3)
{
  LRESULT v3; // rax
  WPARAM v5; // [esp-8h] [ebp-38h]
  LPARAM v6; // [esp+0h] [ebp-30h]
  void **v7; // [esp+10h] [ebp-20h] BYREF
  void *v8; // [esp+14h] [ebp-1Ch]
  unsigned int v9; // [esp+18h] [ebp-18h]
  int v10; // [esp+1Ch] [ebp-14h]
  int v11; // [esp+2Ch] [ebp-4h]

  if ( GetCurrentThreadId() == *((_DWORD *)this + 3) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(**((_DWORD **)this + 4) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 20),
      *((_DWORD *)this + 4),
      a2,
      a3);
  }
  else
  {
    CCollectionDispatchEvent::CCollectionDispatchEvent(
      (CCollectionDispatchEvent *)&v7,
      *((struct ICollectionEventSink **)this + 4));
    v7 = &CPrepareDoneEvent::`vftable';
    v9 = a2;
    v10 = a3;
    v11 = 0;
    HIDWORD(v5) = &v7;
    LODWORD(v5) = 0;
    v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x4ACu, v5, v6);
    v11 = 1;
    v7 = &CCollectionDispatchEvent::`vftable';
    (*(void (__fastcall **)(_DWORD, _DWORD, void *))(*(_DWORD *)v8 + 8))(
      *(_DWORD *)(*(_DWORD *)v8 + 8),
      HIDWORD(v3),
      v8);
  }
  return 0;
}
