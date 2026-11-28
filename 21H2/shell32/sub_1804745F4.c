/*
 * XREFs of sub_1804745F4 @ 0x1804745F4
 * Callers:
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_18002F0F4 @ 0x18002F0F4 (sub_18002F0F4.c)
 *     sub_18002F2B0 @ 0x18002F2B0 (sub_18002F2B0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804745F4(int a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800B8AC0(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805CD910;
    v8[12] = a1;
    v8[13] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, void *, _QWORD *))v9)(v9, &unk_180621000, a4);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
