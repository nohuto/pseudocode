/*
 * XREFs of ?OnFiltersCreated@CFilterEventSink@@UAGJPAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69C0C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CFilterDispatchEvent@@QAE@PAUIFilterCreationCallback@@PAUIObjectCollection@@ABU_tagpropertykey@@@Z @ 0x69C0BAAB (--0CFilterDispatchEvent@@QAE@PAUIFilterCreationCallback@@PAUIObjectCollection@@ABU_tagpropertyke.c)
 *     ??1CFilterDispatchEvent@@UAE@XZ @ 0x69C0BCDF (--1CFilterDispatchEvent@@UAE@XZ.c)
 */

int __stdcall CFilterEventSink::OnFiltersCreated(
        CFilterEventSink *this,
        struct IObjectCollection *a2,
        const struct _tagpropertykey *a3)
{
  DWORD CurrentThreadId; // eax
  struct IFilterCreationCallback *v5; // [esp-Ch] [ebp-4Ch]
  WPARAM v6; // [esp-8h] [ebp-48h]
  LPARAM v7; // [esp+0h] [ebp-40h]
  _BYTE v8[44]; // [esp+10h] [ebp-30h] BYREF
  int v9; // [esp+3Ch] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  v5 = (struct IFilterCreationCallback *)*((_DWORD *)this + 4);
  if ( CurrentThreadId == *((_DWORD *)this + 3) )
  {
    (*(void (__thiscall **)(_DWORD, struct IFilterCreationCallback *, struct IObjectCollection *, const struct _tagpropertykey *))(**((_DWORD **)this + 4) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 12),
      v5,
      a2,
      a3);
  }
  else
  {
    CFilterDispatchEvent::CFilterDispatchEvent((CFilterDispatchEvent *)v8, v5, a2, a3);
    v9 = 0;
    HIDWORD(v6) = v8;
    LODWORD(v6) = 0;
    SendMessageW(*((HWND *)this + 2), 0x4ACu, v6, v7);
    CFilterDispatchEvent::~CFilterDispatchEvent((CFilterDispatchEvent *)v8);
  }
  return 0;
}
