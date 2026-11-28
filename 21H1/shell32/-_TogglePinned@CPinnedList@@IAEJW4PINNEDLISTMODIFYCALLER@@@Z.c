/*
 * XREFs of ?_TogglePinned@CPinnedList@@IAEJW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BD4C
 * Callers:
 *     ?Invoke@CPinnedList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C39820 (-Invoke@CPinnedList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C398A0 (-InvokeCommand@CPinnedList@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPinnedList::_TogglePinned(_DWORD *this, int a2)
{
  _DWORD *v2; // edx
  int v3; // edi
  int (__stdcall *v4)(_DWORD *, int, int, int); // esi

  v2 = this + 3;
  v3 = this[12];
  v4 = *(int (__stdcall **)(_DWORD *, int, int, int))(this[3] + 64);
  if ( this[11] )
    return v4(v2, v3, 0, a2);
  else
    return v4(v2, 0, v3, a2);
}
