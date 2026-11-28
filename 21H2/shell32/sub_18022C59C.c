/*
 * XREFs of sub_18022C59C @ 0x18022C59C
 * Callers:
 *     sub_18022A55C @ 0x18022A55C (sub_18022A55C.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802284E0 @ 0x1802284E0 (sub_1802284E0.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 *     sub_18022CC94 @ 0x18022CC94 (sub_18022CC94.c)
 */

__int64 __fastcall sub_18022C59C(__int64 a1)
{
  int v2; // ebx
  HWND DlgItem; // rax
  HWND v4; // rax
  void *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+5Ch] [rbp-14h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
         *(_QWORD *)(a1 + 56),
         &stru_18061CBB8,
         &v8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 248LL))(v8, 0xFFFFFFFFLL, &v12);
    if ( !v2 )
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 264);
      EnableWindow(DlgItem, 1);
      SetFocus(*(HWND *)(a1 + 72));
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v8 + 48LL))(v8, v12, &pidl);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**(_QWORD **)(a1 + 120) + 112LL))(
               *(_QWORD *)(a1 + 120),
               pidl,
               &pidlParent);
        if ( v2 >= 0 )
        {
          v2 = SHCreateItemWithParent(pidlParent, 0LL, pidl, &riid, &ppvItem);
          if ( v2 >= 0 )
          {
            if ( (int)sub_18022ABD4(a1, (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))ppvItem, &v9) >= 0
              && (v2 = sub_1802284E0(a1 + 8, v9), ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9), v2 >= 0)
              || (v11 = 0, v2 = sub_18022C364(a1, (IUnknown *)ppvItem, (__int64)&v11), v2 >= 0)
              && (v2 = sub_18022CC94(a1, v11), v2 >= 0) )
            {
              v4 = GetDlgItem(*(HWND *)(a1 + 48), 264);
              EnableWindow(v4, 0);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
          CoTaskMemFree((LPVOID)pidlParent);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
