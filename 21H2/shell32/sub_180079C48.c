/*
 * XREFs of sub_180079C48 @ 0x180079C48
 * Callers:
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180079C48(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 912);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, 5LL, a2);
    if ( v3 >= 0 )
      return 0LL;
    v5 = 5563LL;
  }
  else
  {
    v3 = -2147418113;
    v5 = 5561LL;
  }
  sub_1800D1940(retaddr, v5, "shell\\shell32\\listviewhost.cpp", (unsigned int)v3);
  return (unsigned int)v3;
}
