/*
 * XREFs of sub_1801F95E8 @ 0x1801F95E8
 * Callers:
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800BE934 @ 0x1800BE934 (sub_1800BE934.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 */

__int64 __fastcall sub_1801F95E8(__int64 a1, LPITEMIDLIST *a2)
{
  int v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v6; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPBC v8; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHBindToFolderIDListParentEx(
         0LL,
         *(LPCITEMIDLIST *)(a1 + 656),
         0LL,
         &stru_18061F0F8,
         (void **)&v6,
         (LPCITEMIDLIST *)&pv);
  if ( v3 >= 0 )
  {
    v3 = sub_1801ED7D0(v6, (unsigned __int16 *)pv, (char **)&v5, &v8);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPBC, LPVOID, _QWORD, LPVOID *, _QWORD))v6->lpVtbl[1].QueryInterface)(
             v6,
             0LL,
             v8,
             v5,
             0LL,
             &pv,
             0LL);
      if ( v3 >= 0 )
      {
        v3 = sub_1800BE934(v6, (const ITEMIDLIST *)pv, a2);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v5);
      ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v3;
}
