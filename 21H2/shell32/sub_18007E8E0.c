/*
 * XREFs of sub_18007E8E0 @ 0x18007E8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18007EAD0 @ 0x18007EAD0 (sub_18007EAD0.c)
 *     sub_18007EB04 @ 0x18007EB04 (sub_18007EB04.c)
 *     sub_18007EC74 @ 0x18007EC74 (sub_18007EC74.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_18007E8E0(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rdi
  LRESULT v9; // r15
  void *v10; // rbx
  WPARAM v12; // rsi
  HWND v13; // rcx
  __int64 v14; // rax
  void *v15; // rax
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v17 = 0LL;
  v10 = 0LL;
  v16 = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      break;
    case 0x113u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v12 = wParam - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_7;
          KillTimer(hWnd, 2uLL);
          *(_DWORD *)(WindowLongPtrW + 88) = 0;
          v13 = *(HWND *)(WindowLongPtrW + 104);
          if ( v13 )
            PostMessageW(v13, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
        }
LABEL_6:
        sub_18007EC74(WindowLongPtrW, &v17, &v16);
LABEL_7:
        LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        sub_18007EB04(WindowLongPtrW, &v17, &v16);
        sub_18007EAD0(WindowLongPtrW);
        v10 = v16;
      }
      break;
    case 0x8000u:
      if ( !WindowLongPtrW )
        break;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      goto LABEL_6;
    case 0x8001u:
      if ( WindowLongPtrW )
      {
        _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
        EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
        v14 = *(_QWORD *)(WindowLongPtrW + 152);
        *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
        v17 = v14;
        v15 = *(void **)(WindowLongPtrW + 144);
        *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
        v16 = v15;
        goto LABEL_7;
      }
      break;
    default:
      v9 = DefWindowProcW(hWnd, Msg, wParam, lParam);
      break;
  }
  sub_18007EA98(&v17);
  if ( v10 )
    sub_180049370(v10, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  return v9;
}
