/*
 * XREFs of ?_StopUIThread@CSettingsFlow@@IAEXXZ @ 0x1035DA56
 * Callers:
 *     ??1CSettingsFlow@@MAE@XZ @ 0x1035D058 (--1CSettingsFlow@@MAE@XZ.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 */

void __thiscall CSettingsFlow::_StopUIThread(CSettingsFlow *this)
{
  CAgileObjectContainer *v2; // ecx
  HWND *v3; // edi

  v2 = (CAgileObjectContainer *)*((_DWORD *)this + 18);
  if ( v2 )
  {
    *((_DWORD *)this + 18) = 0;
    CAgileObjectContainer::Release(v2);
  }
  v3 = (HWND *)*((_DWORD *)this + 15);
  if ( v3 )
  {
    if ( *v3 )
      DestroyWindow(*v3);
    operator delete(v3);
    *((_DWORD *)this + 15) = 0;
  }
  if ( *((_DWORD *)this + 16) )
  {
    SetEvent(*((HANDLE *)this + 16));
    CloseHandle(*((HANDLE *)this + 16));
    *((_DWORD *)this + 16) = 0;
  }
}
