/*
 * XREFs of ?_OnCommand@CViewSlider@@AAEJIJ@Z @ 0x69BAEA41
 * Callers:
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z @ 0x69C0D953 (-IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z.c)
 */

int __userpurge CViewSlider::_OnCommand@<eax>(
        CViewSlider *this@<ecx>,
        struct IUnknown *a2@<edi>,
        unsigned int a3@<esi>,
        __int16 a4,
        int a5)
{
  int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // eax
  int v9; // ecx
  int v11; // [esp-Ch] [ebp-28h]
  int v12; // [esp-Ch] [ebp-28h]
  int v13; // [esp-Ch] [ebp-28h]
  HWND v14; // [esp-8h] [ebp-24h]
  _BYTE v17[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ViewControl_UserViewModeSelect_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v14 = (HWND)*((_DWORD *)this + 8);
  *((_DWORD *)this + 27) = 1;
  ShowWindow(v14, 0);
  InvalidateRect(*((HWND *)this + 8), 0, 1);
  switch ( a4 )
  {
    case 600:
      v6 = 4;
      goto LABEL_5;
    case 601:
      v12 = 6;
      goto LABEL_7;
    case 602:
      v13 = 3;
      goto LABEL_9;
    case 603:
      v6 = 5;
      v7 = 256;
      goto LABEL_16;
    case 604:
      v6 = 5;
      v11 = 96;
      goto LABEL_15;
    case 605:
      v12 = 5;
LABEL_7:
      v6 = v12;
      v11 = 48;
      goto LABEL_15;
    case 606:
      v13 = 5;
LABEL_9:
      v6 = v13;
LABEL_5:
      v11 = 16;
      goto LABEL_15;
    case 607:
      v6 = 8;
      v11 = 32;
LABEL_15:
      v7 = v11;
LABEL_16:
      IUnknown_SetViewSQMInfo(a2, a3);
      v8 = v7;
      if ( v7 >= 0x100 )
        v8 = 256;
      if ( v8 <= 0x10 )
      {
        v7 = 16;
      }
      else if ( v7 >= 0x100 )
      {
        v7 = 256;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, int, unsigned int))(**((_DWORD **)this + 2) + 140))(
        *(_DWORD *)(**((_DWORD **)this + 2) + 140),
        *((_DWORD *)this + 2),
        v6,
        v7);
      if ( *((_DWORD *)this + 29) != v7 )
      {
        *((_DWORD *)this + 28) = 1;
        *((_DWORD *)this + 38) = v6;
        *((_DWORD *)this + 29) = v7;
      }
      break;
    default:
      break;
  }
  DestroyWindow(*((HWND *)this + 8));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      (const EVENT_DESCRIPTOR *)ViewControl_UserViewModeSelect_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  return 0;
}
