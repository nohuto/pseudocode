/*
 * XREFs of _WrapSinkAndAdviseItem@16 @ 0x6992E31D
 * Callers:
 *     ?_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z @ 0x6992C801 (-_GetVisibleItem@CListViewHost@@AAEJHPAPAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x699778A1 (-_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z @ 0x69C02823 (-InitCollection@CViewGroup@@QAEJPAUIResultShape@@PAUHWND__@@@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1 (-_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCItemEventSink@@AAEPAXI@Z @ 0x699733C5 (--_GCItemEventSink@@AAEPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall WrapSinkAndAdviseItem(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // ebx
  void *v6; // edi
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ecx

  *a4 = 0;
  v5 = -2147024882;
  v6 = operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_DWORD *)v6 = &CItemEventSink::`vftable';
    *((_DWORD *)v6 + 1) = 1;
    *((_DWORD *)v6 + 2) = a3;
    CurrentThreadId = GetCurrentThreadId();
    *((_DWORD *)v6 + 4) = a2;
    *((_DWORD *)v6 + 3) = CurrentThreadId;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, void *, _DWORD *))(*(_DWORD *)a1 + 48))(
           *(_DWORD *)(*(_DWORD *)a1 + 48),
           a1,
           v6,
           a4);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v6 + 1) )
      CItemEventSink::`scalar deleting destructor'((CItemEventSink *)v6, v8);
  }
  return v5;
}
