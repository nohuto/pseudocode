/*
 * XREFs of sub_18045C3B8 @ 0x18045C3B8
 * Callers:
 *     sub_180212030 @ 0x180212030 (sub_180212030.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_180321880 @ 0x180321880 (sub_180321880.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180225E94 @ 0x180225E94 (sub_180225E94.c)
 *     sub_18045B284 @ 0x18045B284 (sub_18045B284.c)
 *     sub_18045B62C @ 0x18045B62C (sub_18045B62C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045C3B8(HWND hWndParent, IUnknown *punk)
{
  int v4; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  LPARAM v8[6]; // [rsp+30h] [rbp-40h] BYREF

  if ( (int)sub_180225E94(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              (IID *)&stru_180628208,
              (LPVOID *)&punka) < 0 )
  {
    v4 = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_180623CE0, &ppvOut);
    if ( v4 >= 0 )
    {
      sub_18045B284(v8, (__int64)ppvOut);
      v4 = sub_18045B62C((__int64)v8, hWndParent);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      LocalFree((HLOCAL)v8[3]);
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, hWndParent);
    IUnknown_SetSite(punka, 0LL);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  return (unsigned int)v4;
}
