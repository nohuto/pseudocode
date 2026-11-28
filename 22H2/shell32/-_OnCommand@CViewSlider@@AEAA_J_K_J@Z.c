/*
 * XREFs of ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x1803DF078
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DE418 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18045B13C (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

__int64 __fastcall CViewSlider::_OnCommand(CViewSlider *this, __int16 a2, __int64 a3)
{
  HWND v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ViewControl_UserViewModeSelect_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v5 = (HWND)*((_QWORD *)this + 6);
  *((_DWORD *)this + 50) = 1;
  ShowWindow(v5, 0);
  InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  switch ( a2 )
  {
    case 600:
      v6 = 4;
      goto LABEL_20;
    case 601:
      v6 = 6;
      goto LABEL_14;
    case 602:
      v6 = 3;
      goto LABEL_20;
    case 603:
      v6 = 5;
      v7 = 256;
      goto LABEL_21;
    case 604:
      v6 = 5;
      v7 = 96;
      goto LABEL_21;
    case 605:
      v6 = 5;
LABEL_14:
      v7 = 48;
      goto LABEL_21;
    case 606:
      v6 = 5;
LABEL_20:
      v7 = 16;
      goto LABEL_21;
  }
  if ( a2 != 607 )
    goto LABEL_29;
  v6 = 8;
  v7 = 32;
LABEL_21:
  IUnknown_SetViewSQMInfo(*((struct IUnknown **)this + 2), 4u);
  v8 = 256;
  if ( v7 < 0x100 )
    v8 = v7;
  if ( v8 <= 0x10 )
  {
    v7 = 16;
  }
  else if ( v7 >= 0x100 )
  {
    v7 = 256;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 280LL))(*((_QWORD *)this + 2), v6, v7);
  if ( *((_DWORD *)this + 52) != v7 )
  {
    *((_DWORD *)this + 51) = 1;
    *((_DWORD *)this + 61) = v6;
    *((_DWORD *)this + 52) = v7;
  }
LABEL_29:
  DestroyWindow(*((HWND *)this + 6));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ViewControl_UserViewModeSelect_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
