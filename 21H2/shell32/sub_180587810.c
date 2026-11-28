/*
 * XREFs of sub_180587810 @ 0x180587810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180587A50 @ 0x180587A50 (sub_180587A50.c)
 */

__int64 __fastcall sub_180587810(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = a1 - 64;
  v7 = sub_180587A50(a1 - 64);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    sub_18001757C(&v9);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)(a1 + 8) + 48LL))(a1 + 8, a2, &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD, _QWORD *))(**(_QWORD **)(a1 + 120)
                                                                                          + 48LL))(
             *(_QWORD *)(a1 + 120),
             a2,
             v9,
             (a1 + 8) & -(__int64)(v3 != 0),
             0,
             a3);
    sub_18001757C(&v9);
  }
  return (unsigned int)v7;
}
