/*
 * XREFs of sub_1804A6BC0 @ 0x1804A6BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7238 @ 0x1804A7238 (sub_1804A7238.c)
 */

__int64 __fastcall sub_1804A6BC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 - 8;
  v5 = sub_1804A7238(a1 - 8, a2, 0LL, &pv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int, _QWORD))(*(_QWORD *)v3 + 96LL))(
           v3,
           0LL,
           pv,
           a3,
           0x8000,
           0LL);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
