/*
 * XREFs of sub_1801FB868 @ 0x1801FB868
 * Callers:
 *     sub_1801F45D0 @ 0x1801F45D0 (sub_1801F45D0.c)
 *     sub_1801FB93C @ 0x1801FB93C (sub_1801FB93C.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FB868(IID *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v5 = sub_180098EA4(a1, 0LL, 0x17u, 1, 2u, &stru_180634888, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
    if ( v5 >= 0 )
    {
      if ( v8 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, void *, _QWORD *))v7)(v7, &unk_180634878, a5);
      else
        v5 = -2147467263;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
