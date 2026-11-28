/*
 * XREFs of ?IsPinnable@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@@Z @ 0x698C3CF0
 * Callers:
 *     ?IsPinnable@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@@Z @ 0x699AD4C0 (-IsPinnable@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x698C3D30 (-GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z.c)
 */

int __stdcall CPinnedList::IsPinnable(void *a1, unsigned int a2, int a3)
{
  int (__stdcall *v3)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi

  v3 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 16);
  if ( v3 == CPinnedList::GetPinnableInfo )
    return CPinnedList::GetPinnableInfo(a1, a2, a3, 0, 0, 0, 0);
  else
    return ((int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v3)(
             v3,
             a1,
             a2,
             a3,
             0,
             0,
             0,
             0);
}
