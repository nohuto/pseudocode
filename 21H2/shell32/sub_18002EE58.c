/*
 * XREFs of sub_18002EE58 @ 0x18002EE58
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 * Callees:
 *     sub_18002F070 @ 0x18002F070 (sub_18002F070.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18002EE58(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rbx

  *a5 = 0LL;
  v8 = -2147024882;
  v9 = sub_1800B8AC0(0x48uLL);
  if ( v9 )
    v10 = sub_18002F070(v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10)(v10, &unk_180621000, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
