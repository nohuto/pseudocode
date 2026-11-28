/*
 * XREFs of ?HandleExpandCollapse@CPropertyControlBase@@IAEHPAUHWND__@@IIJPAJ@Z @ 0x69BE73EE
 * Callers:
 *     ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD (-_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_HookMouse@CPropertyControlBase@@AAEHPAUHWND__@@H@Z @ 0x69BE7D07 (-_HookMouse@CPropertyControlBase@@AAEHPAUHWND__@@H@Z.c)
 */

int __thiscall CPropertyControlBase::HandleExpandCollapse(
        CPropertyControlBase *this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int *a6)
{
  int v7; // ebx
  UINT v8; // ecx
  LPARAM v10; // [esp+0h] [ebp-Ch]

  v7 = 0;
  *a6 = 0;
  v8 = *((_DWORD *)this + 48);
  if ( !v8 )
  {
    v8 = RegisterWindowMessageW(L"DelayedExpand");
    *((_DWORD *)this + 48) = v8;
  }
  if ( a3 == v8 )
  {
    (*(void (__thiscall **)(CPropertyControlBase *, HWND, _DWORD))(*(_DWORD *)this + 96))(
      this,
      hWnd,
      *((_DWORD *)this + 47));
    return 1;
  }
  if ( a3 > 0x203 )
  {
    switch ( a3 )
    {
      case 0x204u:
        goto LABEL_13;
      case 0x205u:
        goto LABEL_26;
      case 0x206u:
        return *((_DWORD *)this + 46);
      case 0x20Bu:
        goto LABEL_13;
      case 0x20Cu:
LABEL_26:
        if ( !*((_DWORD *)this + 46) )
          return v7;
        *((_DWORD *)this + 46) = 0;
        if ( GetCapture() == hWnd )
          ReleaseCapture();
        return 1;
    }
    if ( a3 != 525 )
    {
      if ( a3 == 533 && GetCapture() != hWnd )
        *((_DWORD *)this + 46) = 0;
      return v7;
    }
    return *((_DWORD *)this + 46);
  }
  if ( a3 == 515 )
    return *((_DWORD *)this + 46);
  if ( a3 <= 0xAB )
  {
    if ( a3 != 171 )
    {
      if ( a3 == 7 )
      {
        CPropertyControlBase::_HookMouse(this, hWnd, 1);
        return v7;
      }
      if ( a3 == 8 )
      {
        CPropertyControlBase::_HookMouse(this, hWnd, 0);
        return v7;
      }
      if ( a3 != 161 && a3 != 164 )
        return v7;
    }
    goto LABEL_13;
  }
  if ( a3 == 256 )
  {
    *((_DWORD *)this + 47) = 1;
    if ( !v8 )
    {
      v8 = RegisterWindowMessageW(L"DelayedExpand");
      *((_DWORD *)this + 48) = v8;
    }
    PostMessageW(hWnd, v8, 0LL, v10);
    return v7;
  }
  if ( a3 != 513 )
  {
    if ( a3 != 514 )
      return v7;
    goto LABEL_26;
  }
LABEL_13:
  if ( (*(int (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 100))(this) )
  {
    if ( !(*(int (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 104))(this) )
    {
      (*(void (__thiscall **)(CPropertyControlBase *, HWND, int))(*(_DWORD *)this + 96))(this, hWnd, 1);
      if ( (*(int (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 104))(this) )
      {
        if ( !GetCapture() )
        {
          SetCapture(hWnd);
          *((_DWORD *)this + 46) = 1;
        }
        return 1;
      }
    }
  }
  return v7;
}
