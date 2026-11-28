/*
 * XREFs of ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UAGJXZ @ 0x698F5BE0 (-Destroy@CPropertyControlBase@@UAGJXZ.c)
 *     ?Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BE7100 (-Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AAEJPAUHWND__@@IIJ@Z @ 0x69BE7FA3 (-_OnBaseKeyDown@CPropertyControlBase@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE800F (-_OnBaseKillFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z.c)
 *     ?_OnBaseMouseLeave@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE806F (-_OnBaseMouseLeave@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AAEXPAUHWND__@@HHI@Z @ 0x69BE808F (-_OnBaseMouseMove@CPropertyControlBase@@AAEXPAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z @ 0x69BE8104 (-_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z @ 0x69BE82BD (-_OnBaseSetFocus@CPropertyControlBase@@AAEXPAUHWND__@@0@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69BE8730 (-v_BaseWindowProc@CPropertyControlBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z @ 0x69BE789E (-SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AAEXXZ @ 0x69BE7B15 (-_EnableTooltip@CPropertyControlBase@@AAEXXZ.c)
 */

void __thiscall CPropertyControlBase::_SetDesiredState(CPropertyControlBase *this, unsigned int a2, int a3)
{
  unsigned int v4; // ecx
  int v5; // eax
  int v6; // eax
  int v7; // ebx
  bool v8; // zf
  int v9; // ecx
  int v10; // edx
  BOOL v11; // ecx
  int v12; // edx
  int v13; // esi
  HWND v14; // eax
  int StackCookie; // [esp+18h] [ebp-1Ch]
  int StackCookie_4; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v17[4]; // [esp+20h] [ebp-14h] BYREF

  v4 = a2;
  if ( (*((_BYTE *)this + 80) & 2) != 0 )
    v4 = a2 & 0xFFFFFFFB;
  v5 = a3 & v4 | *((_DWORD *)this + 29) & ~a3;
  *((_DWORD *)this + 29) = v5;
  StackCookie_4 = v5;
  v6 = *((_DWORD *)this + 10);
  if ( v6 && *((_DWORD *)this + 15) )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 32))(
      *(_DWORD *)(*(_DWORD *)v6 + 32),
      v6,
      *((_DWORD *)this + 30),
      &StackCookie_4);
  v7 = StackCookie_4 ^ *((_DWORD *)this + 30);
  StackCookie = *((_DWORD *)this + 30);
  if ( StackCookie_4 != StackCookie )
  {
    v8 = *((_DWORD *)this + 15) == 0;
    *((_DWORD *)this + 30) = StackCookie_4;
    if ( !v8 )
      InvalidateRect(*((HWND *)this + 15), 0, 1);
    v9 = *((_DWORD *)this + 10);
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 28))(
        *(_DWORD *)(*(_DWORD *)v9 + 28),
        *((_DWORD *)this + 10));
  }
  v10 = *((_DWORD *)this + 31);
  v11 = (StackCookie & v10) != 0;
  v12 = StackCookie_4 & v10;
  if ( v11 != (v12 != 0) )
  {
    v13 = *(_DWORD *)this;
    if ( v12 )
    {
      (*(void (__thiscall **)(CPropertyControlBase *, _DWORD, _DWORD, unsigned int *))(v13 + 88))(
        this,
        *((_DWORD *)this + 15),
        0,
        v17);
      v14 = (HWND)(*(int (__thiscall **)(CPropertyControlBase *, _DWORD, unsigned int *))(*(_DWORD *)this + 24))(
                    this,
                    *((_DWORD *)this + 15),
                    v17);
      *((_DWORD *)this + 16) = v14;
      if ( v14 )
      {
        CPropertyControlBase::SetAccName(this, v14);
        if ( *((_DWORD *)this + 25) )
          SetWindowTheme(*((HWND *)this + 15), *((LPCWSTR *)this + 25), *((LPCWSTR *)this + 26));
        if ( *((HWND *)this + 15) == GetFocus() )
          SetFocus(*((HWND *)this + 16));
      }
    }
    else
    {
      (*(void (__thiscall **)(CPropertyControlBase *))(v13 + 28))(this);
      *((_DWORD *)this + 16) = 0;
    }
  }
  if ( ((unsigned __int8)StackCookie_4 & (unsigned __int8)v7 & 8) != 0 )
    (*(void (__thiscall **)(_DWORD, char *, int, _DWORD))(*((_DWORD *)this + 7) + 12))(
      *(_DWORD *)(*((_DWORD *)this + 7) + 12),
      (char *)this + 28,
      1,
      0);
  if ( (v7 & 2) != 0 )
  {
    if ( (StackCookie_4 & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((HWND *)this);
    else
      SafeDestroyWindow((HWND *)this + 17);
  }
}
