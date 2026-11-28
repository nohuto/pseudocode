/*
 * XREFs of sub_18024F70C @ 0x18024F70C
 * Callers:
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 */

__int64 __fastcall sub_18024F70C(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  HRESULT Service; // ebx
  int v6; // edx
  HWND hWnd; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+38h] [rbp-38h] BYREF

  *a4 = 0LL;
  Service = SHELL32_944(a1, a2, &v9);
  if ( Service >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 296LL))(v9, &hWnd) >= 0 )
    {
      SetForegroundWindow(hWnd);
      wndpl.length = 44;
      GetWindowPlacement(hWnd, &wndpl);
      v6 = 1;
      if ( wndpl.showCmd != 2 )
        v6 = 5;
      ShowWindow(hWnd, v6);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 144LL))(v9, &punk) )
    {
      Service = -2147467259;
    }
    else
    {
      Service = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222C0, a4);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)Service;
}
