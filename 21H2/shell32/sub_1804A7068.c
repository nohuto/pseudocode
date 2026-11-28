/*
 * XREFs of sub_1804A7068 @ 0x1804A7068
 * Callers:
 *     sub_1804A6AB0 @ 0x1804A6AB0 (sub_1804A6AB0.c)
 *     sub_1804A6AF0 @ 0x1804A6AF0 (sub_1804A6AF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803481F8 @ 0x1803481F8 (sub_1803481F8.c)
 *     sub_1804A7238 @ 0x1804A7238 (sub_1804A7238.c)
 */

__int64 __fastcall sub_1804A7068(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rcx
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPBC v12; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  v9 = sub_1804A7238(a1, a2, 0LL, &pv);
  if ( v9 >= 0 )
  {
    v9 = sub_1803481F8(v8, a4, &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, LPBC, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(
             a1,
             pv,
             v12,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))v12->lpVtbl->Release)(v12);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v9;
}
