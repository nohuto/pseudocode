/*
 * XREFs of sub_180326DB0 @ 0x180326DB0
 * Callers:
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180326DB0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  char v4; // bp
  unsigned __int64 v5; // rbx
  unsigned int i; // esi
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, __int64, _QWORD *); // rcx
  int v14; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = 0;
  v5 = 0LL;
  for ( i = -2147467259; v5 < *(_QWORD *)(a1 + 104); ++v5 )
  {
    if ( v4 )
      break;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v5);
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v14) >= 0 && v14 == a2 )
    {
      v12 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 96) + 8 * v5);
      i = (**v12)(v12, a3, a4);
      v4 = 1;
    }
  }
  return i;
}
