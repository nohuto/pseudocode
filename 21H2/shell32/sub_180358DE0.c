/*
 * XREFs of sub_180358DE0 @ 0x180358DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034FE7C @ 0x18034FE7C (sub_18034FE7C.c)
 *     sub_180351700 @ 0x180351700 (sub_180351700.c)
 */

__int64 __fastcall sub_180358DE0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x2C8uLL);
  if ( v6 )
    v10 = sub_18034FE7C((__int64)v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = sub_180351700(v10, v7, v8);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
