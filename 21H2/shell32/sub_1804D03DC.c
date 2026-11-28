/*
 * XREFs of sub_1804D03DC @ 0x1804D03DC
 * Callers:
 *     sub_1804CF19C @ 0x1804CF19C (sub_1804CF19C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057B0B0 @ 0x18057B0B0 (sub_18057B0B0.c)
 */

__int64 __fastcall sub_1804D03DC(__int64 a1)
{
  HANDLE CurrentThread; // rax
  HRESULT Instance; // ebx
  HWND hWndChild; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = sub_18057B0B0(CurrentThread);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(&stru_1806377E8, 0LL, 0x100004u, &stru_18061BF10, (LPVOID *)(a1 + 40));
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 40) + 24LL))(
                     *(_QWORD *)(a1 + 40),
                     &hWndChild);
        if ( Instance >= 0 )
        {
          if ( GetClientRect(*(HWND *)(a1 + 32), &Rect) && SetParent(hWndChild, *(HWND *)(a1 + 32)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *(_QWORD *)(a1 + 48) = hWndChild;
          }
          else
          {
            Instance = sub_1800B4744();
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return (unsigned int)Instance;
}
