/*
 * XREFs of sub_18056486C @ 0x18056486C
 * Callers:
 *     sub_18056346C @ 0x18056346C (sub_18056346C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

__int64 __fastcall sub_18056486C(IUnknown *punk, int *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v6; // rsi
  struct IUnknownVtbl *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r15d
  HWND Parent; // rax
  BOOL v12; // r14d
  struct IUnknownVtbl *lpVtbl; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM v20[70]; // [rsp+60h] [rbp-A0h] BYREF

  v5 = 0;
  v6 = (ITEMIDLIST *)sub_1805635FC((__int64)punk, a3, 0LL);
  if ( v6 )
  {
    v7 = (struct IUnknownVtbl *)((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[12].Release)(punk);
    punk[45].lpVtbl = v7;
    SetWindowPos((HWND)v7, 0LL, *a2, a2[1], 0, 0, 0x15u);
    ppv[0] = 0LL;
    ppvOut = 0LL;
    IUnknown_GetSite(punk, &iid, ppv);
    IUnknown_QueryService((IUnknown *)ppv[0], &SID_STopLevelBrowser, &iid, &ppvOut);
    v10 = IUnknown_EnableModeless(ppvOut, 0LL, v8, v9);
    phwnd = 0LL;
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    Parent = phwnd;
    v12 = 0;
    if ( phwnd )
    {
      while ( (GetWindowLongW(Parent, -16) & 0x40000000) != 0 )
      {
        Parent = GetParent(phwnd);
        phwnd = Parent;
        if ( !Parent )
          goto LABEL_7;
      }
      Parent = phwnd;
LABEL_7:
      if ( Parent )
        LOBYTE(v12) = !EnableWindow(Parent, 0);
    }
    lpVtbl = punk[45].lpVtbl;
    v20[2] = (LPARAM)punk[27].lpVtbl;
    v20[3] = (LPARAM)v6;
    if ( (unsigned int)sub_1800E7798(hInstance, (LPCWSTR)0x2000, (HWND)lpVtbl, (DLGPROC)sub_180565200, (LPARAM)v20) == 1 )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl[5].Release)(punk);
    if ( phwnd )
      EnableWindow(phwnd, v12);
    if ( v10 >= 0 )
      IUnknown_EnableModeless(ppvOut, 1LL, v14, v15);
    sub_180034C18((__int64 *)&ppvOut);
    sub_180034C18((__int64 *)ppv);
    CoTaskMemFree(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
