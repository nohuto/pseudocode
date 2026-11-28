/*
 * XREFs of ?_InitTaskCancelItems@CThumbnail@@AAEJXZ @ 0x69B0BCE7
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z @ 0x69B0B030 (-GetBitmapFromShellItem@CThumbnail@@UAGJPAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetScheduler@@YGJPAUIUnknown@@PAPAUIShellTaskScheduler@@@Z @ 0x69B0B3A1 (-GetScheduler@@YGJPAUIUnknown@@PAPAUIShellTaskScheduler@@@Z.c)
 */

HRESULT __thiscall CThumbnail::_InitTaskCancelItems(CThumbnail *this)
{
  _DWORD *v1; // esi
  HRESULT result; // eax

  v1 = (_DWORD *)((char *)this + 24);
  if ( *((_DWORD *)this + 6) )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int *, int, _DWORD))(*(_DWORD *)*v1 + 16))(
             *(_DWORD *)(*(_DWORD *)*v1 + 16),
             *v1,
             dword_6985170C,
             -1,
             0);
  result = GetScheduler(*((IUnknown **)this + 1), v1);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int *, int, _DWORD))(*(_DWORD *)*v1 + 16))(
             *(_DWORD *)(*(_DWORD *)*v1 + 16),
             *v1,
             dword_6985170C,
             -1,
             0);
  return result;
}
