/*
 * XREFs of ?_HookMouse@CPropertyControlBase@@AAEHPAUHWND__@@H@Z @ 0x69BE7D07
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z @ 0x69BE73EE (-HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@VCPropertyControlBase@@@@YGXPAPAVCPropertyControlBase@@@Z @ 0x69BE7005 (--$SafeRelease@VCPropertyControlBase@@@@YGXPAPAVCPropertyControlBase@@@Z.c)
 */

int __thiscall CPropertyControlBase::_HookMouse(CPropertyControlBase *this, HWND a2, int a3)
{
  int v4; // ebx
  HINSTANCE v6; // [esp-8h] [ebp-18h]
  void *v7; // [esp+Ch] [ebp-4h]

  v7 = 0;
  AcquireSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  v4 = a3;
  if ( !a3 )
  {
LABEL_5:
    if ( CPropertyControlBase::s_hControlMouseHook )
    {
      if ( !a3 && CPropertyControlBase::s_pHookedControl != this )
        goto LABEL_12;
      UnhookWindowsHookEx(CPropertyControlBase::s_hControlMouseHook);
      *((_DWORD *)this + 49) = 0;
      CPropertyControlBase::s_hControlMouseHook = 0;
      v7 = CPropertyControlBase::s_pHookedControl;
      CPropertyControlBase::s_pHookedControl = 0;
    }
    goto LABEL_9;
  }
  if ( CPropertyControlBase::s_hControlMouseHook )
  {
    if ( CPropertyControlBase::s_pHookedControl == this && *((HWND *)this + 49) == a2 )
      goto LABEL_12;
    goto LABEL_5;
  }
LABEL_9:
  if ( a3 )
  {
    CPropertyControlBase::s_pHookedControl = this;
    (*(void (__thiscall **)(_DWORD, CPropertyControlBase *))(*(_DWORD *)this + 4))(
      *(_DWORD *)(*(_DWORD *)this + 4),
      this);
    v6 = g_hinst;
    *((_DWORD *)this + 49) = a2;
    CPropertyControlBase::s_hControlMouseHook = SetWindowsHookExW(7, CPropertyControlBase::s_MouseProc, v6, 0);
    if ( !CPropertyControlBase::s_hControlMouseHook )
    {
      v4 = 0;
      SafeRelease<CPropertyControlBase>();
      *((_DWORD *)this + 49) = 0;
    }
  }
LABEL_12:
  ReleaseSRWLockExclusive(&CPropertyControlBase::s_srwMouseHookLock);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v4;
}
