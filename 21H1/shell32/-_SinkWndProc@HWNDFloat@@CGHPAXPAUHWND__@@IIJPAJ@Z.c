/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2C40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnMessage@CAppControlHost@@MAE_NIIJPAJ@Z @ 0x698D2D40 (-OnMessage@CAppControlHost@@MAE_NIIJPAJ@Z.c)
 *     ?OnNotify@CAppControlHost@@MAE_NIIJPAJ@Z @ 0x698D2DB0 (-OnNotify@CAppControlHost@@MAE_NIIJPAJ@Z.c)
 *     ?EraseBkgnd@HWNDFloat@@IAE_NIPAJ@Z @ 0x698D2E0C (-EraseBkgnd@HWNDFloat@@IAE_NIPAJ@Z.c)
 */

int __stdcall HWNDFloat::_SinkWndProc(COLORREF *a1, HWND a2, void *a3, HDC hdc, int a5, int *a6)
{
  bool (__thiscall *v6)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *); // ebx
  unsigned __int8 v7; // al
  int *v8; // ecx
  unsigned __int8 v9; // bl
  bool (__thiscall *v11)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *); // ebx
  int Object; // eax

  v6 = *(bool (__thiscall **)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *))(*a1 + 188);
  if ( v6 == CAppControlHost::OnMessage )
    v7 = CAppControlHost::OnMessage((CAppControlHost *)a1, (unsigned int)a3, (unsigned int)hdc, a5, a6);
  else
    v7 = v6((CAppControlHost *)a1, (unsigned int)a3, (unsigned int)hdc, a5, a6);
  v9 = v7;
  if ( v7 )
    return v9;
  if ( (unsigned int)a3 > 0x4E )
  {
    if ( a3 != (void *)273 )
    {
      if ( a3 == (void *)309 || a3 == (void *)312 )
      {
        v9 = 0;
        if ( hdc && a1[48] )
        {
          SetBkColor(hdc, a1[47]);
          v9 = 1;
          SetBkMode(hdc, 1);
          SetTextColor(hdc, a1[49]);
          *a6 = a1[48];
        }
      }
      else if ( a3 == (void *)792 )
      {
        *a6 = 0;
        return 1;
      }
      return v9;
    }
    goto LABEL_17;
  }
  if ( a3 == (void *)78 )
  {
LABEL_17:
    v11 = *(bool (__thiscall **)(CAppControlHost *__hidden, unsigned int, unsigned int, int, int *))(*a1 + 184);
    if ( v11 == CAppControlHost::OnNotify )
      return CAppControlHost::OnNotify((CAppControlHost *)a1, (unsigned int)a3, (unsigned int)hdc, a5, a6);
    else
      return v11((CAppControlHost *)a1, (unsigned int)a3, (unsigned int)hdc, a5, a6);
  }
  if ( a3 == (void *)2 )
  {
    UiaOnDestroySink(a2);
    a1[35] = 0;
    return v9;
  }
  if ( a3 == (void *)20 )
    return HWNDFloat::EraseBkgnd((HWNDFloat *)a1, hdc, v8);
  if ( a3 == (void *)49 )
  {
    Object = a1[46];
    goto LABEL_29;
  }
  if ( a3 == (void *)61 && IsUIAutomationProviderEnabled() )
  {
    Object = UiaHideOnGetObject(a2, hdc, a5);
LABEL_29:
    *a6 = Object;
    return 1;
  }
  return v9;
}
