/*
 * XREFs of _Shell_SysColorChange@0 @ 0x699303B1
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall Shell_SysColorChange()
{
  DWORD SysColor; // ebx
  _RTL_CRITICAL_SECTION *v1; // eax
  _RTL_CRITICAL_SECTION *v2; // eax
  int i; // edi
  int v4; // [esp-14h] [ebp-20h]
  _BYTE v5[4]; // [esp+4h] [ebp-8h] BYREF

  SysColor = GetSysColor(5);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( _IsSHILInited() )
  {
    for ( i = 0; i < 24; i += 4 )
    {
      v4 = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil());
      (*(void (__thiscall **)(_DWORD, int, DWORD, _BYTE *))(*(_DWORD *)v4 + 80))(
        *(_DWORD *)(*(_DWORD *)v4 + 80),
        v4,
        SysColor,
        v5);
    }
  }
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v2);
}
