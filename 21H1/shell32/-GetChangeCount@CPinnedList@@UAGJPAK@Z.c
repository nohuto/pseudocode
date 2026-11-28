/*
 * XREFs of ?GetChangeCount@CPinnedList@@UAGJPAK@Z @ 0x6996A720
 * Callers:
 *     ?GetChangeCount@CPinnedList@@W3AGJPAK@Z @ 0x699AD480 (-GetChangeCount@CPinnedList@@W3AGJPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_GetChangeCount@CTaskbandPin@@MAEJPAK@Z @ 0x6996A750 (-v_GetChangeCount@CTaskbandPin@@MAEJPAK@Z.c)
 */

int __stdcall CPinnedList::GetChangeCount(CPinnedList *this, unsigned int *a2)
{
  int (__thiscall *v2)(CTaskbandPin *__hidden, unsigned int *); // edi

  v2 = *(int (__thiscall **)(CTaskbandPin *__hidden, unsigned int *))(*((_DWORD *)this - 2) + 72);
  if ( v2 == CTaskbandPin::v_GetChangeCount )
    return CTaskbandPin::v_GetChangeCount((CPinnedList *)((char *)this - 8), a2);
  else
    return v2((CPinnedList *)((char *)this - 8), a2);
}
