/*
 * XREFs of sub_180106F20 @ 0x180106F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106FEC @ 0x180106FEC (sub_180106FEC.c)
 *     sub_180107028 @ 0x180107028 (sub_180107028.c)
 *     sub_18038012C @ 0x18038012C (sub_18038012C.c)
 *     sub_180380178 @ 0x180380178 (sub_180380178.c)
 *     sub_1803801B0 @ 0x1803801B0 (sub_1803801B0.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 *     sub_1803E8ECC @ 0x1803E8ECC (sub_1803E8ECC.c)
 */

LRESULT __fastcall sub_180106F20(HWND hWnd, UINT a2, RECT *a3, LPARAM a4)
{
  __int64 v4; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  LONG_PTR v10; // rax
  LONG_PTR v11; // rax
  LONG_PTR v12; // rax

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x113u:
      if ( (_DWORD)a3 == 1 )
      {
        WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
        KillTimer(*(HWND *)(WindowLongPtrW + 264), 1uLL);
        sub_180107028(WindowLongPtrW);
        if ( *(_DWORD *)(WindowLongPtrW + 364) )
        {
          *(_DWORD *)(WindowLongPtrW + 364) = 0;
          sub_180106FEC(WindowLongPtrW);
        }
      }
      break;
    case 0x401u:
      v12 = GetWindowLongPtrW(hWnd, 0);
      if ( a3 && v12 )
      {
        *(_QWORD *)(v12 + 296) = *(_QWORD *)&a3[2].right;
        sub_1803E8ECC(*(_QWORD *)&a3->left, *(IUnknown **)&a3->right, a3 + 1, a3[2].left, a3[2].top);
        PostMessageW(hWnd, 0x404u, 0LL, *(_QWORD *)&a3[2].right);
        sub_180380178(a3);
      }
      break;
    case 0x402u:
      ColorAdjustLuma(0, *(_QWORD *)&a3[1].left, *(_QWORD *)&a3->left);
      sub_18038012C(a3);
      break;
    case 0x404u:
      v11 = GetWindowLongPtrW(hWnd, 0);
      if ( v11 )
      {
        if ( a4 == *(_QWORD *)(v11 + 296) )
          *(_QWORD *)(v11 + 296) = 0LL;
        if ( !a4 )
          *(_DWORD *)(v11 + 304) = 0;
      }
      break;
    case 0x405u:
      if ( a3 )
      {
        v10 = GetWindowLongPtrW(hWnd, 0);
        if ( v10 )
          sub_180381314(v10, a3, (unsigned int)a4);
        sub_1803801B0(a3);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, a4);
  }
  return v4;
}
