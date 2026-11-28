/*
 * XREFs of SHELL32_751 @ 0x18023FE80
 * Callers:
 *     sub_180284E2C @ 0x180284E2C (sub_180284E2C.c)
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023753C @ 0x18023753C (sub_18023753C.c)
 */

__int64 __fastcall SHELL32_751(IID *a1, unsigned int a2, IUnknown *a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // r9
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_180098EA4(a1, 0LL, 0x17u, 1, a2, (IID *)&stru_180620DF0, (LPVOID *)&punk);
  if ( v6 >= 0 )
  {
    v6 = sub_18023753C(punk, a4, 0, v7, 0LL, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v6;
}
