/*
 * XREFs of sub_1804A6800 @ 0x1804A6800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7238 @ 0x1804A7238 (sub_1804A7238.c)
 */

__int64 __fastcall sub_1804A6800(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 8;
  v3 = sub_1804A7238(a1 - 8, a2, 0LL, &pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v2 + 160LL))(v2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
