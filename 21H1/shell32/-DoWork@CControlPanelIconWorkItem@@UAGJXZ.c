/*
 * XREFs of ?DoWork@CControlPanelIconWorkItem@@UAGJXZ @ 0x69BF0320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AAEJXZ @ 0x69BF1198 (-_LoadIcon@CControlPanelIconWorkItem@@AAEJXZ.c)
 */

int __stdcall CControlPanelIconWorkItem::DoWork(CControlPanelIconWorkItem *this)
{
  int Icon; // ebx
  int v2; // eax
  int v3; // ecx

  Icon = 0;
  v2 = *((_DWORD *)this + 15);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      L"ControlPanelIconWorkItem",
      0,
      0);
  if ( *((_BYTE *)this + 57) )
    Icon = CControlPanelIconWorkItem::_LoadIcon(this);
  v3 = *((_DWORD *)this + 15);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      L"ControlPanelIconWorkItem",
      0,
      1);
  return Icon;
}
