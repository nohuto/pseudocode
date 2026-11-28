/*
 * XREFs of sub_1804D0900 @ 0x1804D0900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BD4D0 @ 0x1803BD4D0 (sub_1803BD4D0.c)
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 *     sub_1804CFD78 @ 0x1804CFD78 (sub_1804CFD78.c)
 *     sub_1804CFDF0 @ 0x1804CFDF0 (sub_1804CFDF0.c)
 *     sub_1804CFFDC @ 0x1804CFFDC (sub_1804CFFDC.c)
 *     sub_1804D06C4 @ 0x1804D06C4 (sub_1804D06C4.c)
 *     sub_1804D0758 @ 0x1804D0758 (sub_1804D0758.c)
 *     sub_1804D078C @ 0x1804D078C (sub_1804D078C.c)
 *     sub_1804D0864 @ 0x1804D0864 (sub_1804D0864.c)
 */

LRESULT __fastcall sub_1804D0900(HWND hWnd, UINT Msg, IStream *wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  int v10; // eax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *lParam);
      break;
    case 0x401u:
      PostQuitMessage(0);
      break;
    case 0x402u:
      if ( WindowLongPtrW && wParam )
        sub_1804CFB94(WindowLongPtrW, wParam, (int)lParam);
      break;
    case 0x403u:
      if ( WindowLongPtrW )
        sub_1804CFDF0(WindowLongPtrW);
      break;
    case 0x404u:
      if ( WindowLongPtrW )
      {
        v10 = sub_1804D0864(WindowLongPtrW);
        PostMessageW(*(HWND *)(WindowLongPtrW + 24), 0x416u, *(unsigned int *)(WindowLongPtrW + 104), v10);
      }
      break;
    case 0x405u:
      if ( WindowLongPtrW )
        sub_1804CFFDC(WindowLongPtrW);
      break;
    case 0x406u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 112) && (int)sub_1804D0758(WindowLongPtrW) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 112) + 56LL))(*(_QWORD *)(WindowLongPtrW + 112));
        sub_1804D078C(WindowLongPtrW);
      }
      break;
    case 0x407u:
      if ( lParam )
      {
        if ( WindowLongPtrW )
          sub_1804CFD78(WindowLongPtrW, (__int64)lParam);
        sub_1803BD4D0((__int64)lParam);
      }
      break;
    case 0x408u:
      if ( WindowLongPtrW )
      {
        sub_1804D0864(WindowLongPtrW);
        sub_1804D06C4(WindowLongPtrW, -2147217664);
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  }
  return 0LL;
}
