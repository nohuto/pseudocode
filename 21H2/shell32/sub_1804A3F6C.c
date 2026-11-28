/*
 * XREFs of sub_1804A3F6C @ 0x1804A3F6C
 * Callers:
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 * Callees:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_791 @ 0x1802C7840 (SHELL32_791.c)
 */

__int64 __fastcall sub_1804A3F6C(__int64 a1, IShellFolder *a2, const ITEMIDLIST *a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &riid, (void **)&v9);
  if ( v6 >= 0 )
  {
    v6 = sub_180033890(1, v9, 1u, (__int64)&v8);
    if ( v6 >= 0 )
    {
      v6 = SHELL32_791(v8, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v6;
}
