/*
 * XREFs of ?DoWork@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C2820
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B (-_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A529E (-_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 */

int __stdcall CControlPanelDataWorkItem::DoWork(CControlPanelDataWorkItem *this)
{
  int v1; // eax
  int SlowData; // eax
  int v3; // ebx
  int v4; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+4h] [ebp-8h]

  v1 = *((_DWORD *)this + 18);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v1 + 12))(
      *(_DWORD *)(*(_DWORD *)v1 + 12),
      v1,
      L"ControlPanelDataWorkItem",
      0,
      0);
  if ( *((_DWORD *)this + 17) )
    GIT_RegisterProgress(0, *((_DWORD *)this + 17));
  if ( *((_BYTE *)this + 52) )
    SlowData = CControlPanelDataWorkItem::_LoadSlowData(this);
  else
    SlowData = CControlPanelDataWorkItem::_LoadFastData(this);
  v3 = SlowData;
  if ( *((_DWORD *)this + 17) )
    GIT_UnregisterProgress(0, v6, v7);
  v4 = *((_DWORD *)this + 18);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, int))(*(_DWORD *)v4 + 12))(
      *(_DWORD *)(*(_DWORD *)v4 + 12),
      v4,
      L"ControlPanelDataWorkItem",
      0,
      1);
  return v3;
}
