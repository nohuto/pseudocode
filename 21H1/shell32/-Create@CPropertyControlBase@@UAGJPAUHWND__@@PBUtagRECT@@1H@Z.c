/*
 * XREFs of ?Create@CPropertyControlBase@@UAGJPAUHWND__@@PBUtagRECT@@1H@Z @ 0x69BE7100
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z @ 0x69BE789E (-SetAccName@CPropertyControlBase@@IAEXPAUHWND__@@@Z.c)
 *     ?_CreateBaseWindow@CPropertyControlBase@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69BE7A1B (-_CreateBaseWindow@CPropertyControlBase@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z @ 0x69BE7C90 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AAEXHH@Z @ 0x69BE8480 (-_SetDesiredState@CPropertyControlBase@@AAEXHH@Z.c)
 */

int __stdcall CPropertyControlBase::Create(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  HWND v5; // eax
  const struct tagRECT *v6; // ecx
  int v7; // ecx
  int BaseWindow; // ebx
  int v9; // ecx
  _BYTE v11[20]; // [esp+18h] [ebp-18h] BYREF

  v5 = a2;
  v6 = a4;
  if ( (byte_69D46942 & 2) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a4,
      (const EVENT_DESCRIPTOR *)Properties_BaseControl_Create_Start,
      (int)a4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
    v6 = a4;
    v5 = a2;
  }
  if ( *((_DWORD *)this + 7) )
  {
    BaseWindow = (*(int (__thiscall **)(_DWORD, CPropertyControlBase *, const struct tagRECT *, const struct tagRECT *))(*(_DWORD *)this + 72))(
                   *(_DWORD *)(*(_DWORD *)this + 72),
                   this,
                   a3,
                   v6);
    if ( BaseWindow >= 0 )
      CPropertyControlBase::_SetDesiredState((CPropertyControlBase *)((char *)this - 32), a5, 31);
  }
  else
  {
    v9 = *((_DWORD *)this + 23);
    *((_DWORD *)this + 5) = 0;
    *((_DWORD *)this + 6) = v5;
    CPropertyControlBase::_SetDesiredState(
      (CPropertyControlBase *)((char *)this - 32),
      a5 & ~(v9 | 0xA),
      ~((unsigned __int8)v9 | 0xA) & 0x1F);
    BaseWindow = CPropertyControlBase::_CreateBaseWindow((CPropertyControlBase *)((char *)this - 32), a2, a3);
    if ( BaseWindow >= 0 )
    {
      CPropertyControlBase::SetAccName((CPropertyControlBase *)((char *)this - 32), *((HWND *)this + 7));
      v7 = a5 & (*((_DWORD *)this + 23) | 0xA);
      if ( v7 )
      {
        CPropertyControlBase::_SetDesiredState(
          (CPropertyControlBase *)((char *)this - 32),
          v7,
          *((_DWORD *)this + 23) | 0xA);
        CPropertyControlBase::_EnsureCheckMouseTrackingTimer(
          (CPropertyControlBase *)((char *)this - 32),
          *((HWND *)this + 7));
      }
    }
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Properties_BaseControl_Create_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return BaseWindow;
}
